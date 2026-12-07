/*
 * XREFs of PnpDeferNotification
 * Callers:
 *     IoRegisterPlugPlayNotification
 *     PiRegisterKernelSoftRestartNotification
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExReleaseFastMutex
 *     PnpInsertNoopEvent
 */

__int64 __fastcall PnpDeferNotification(__int64 a1)
{
  char v2; // bp
  unsigned int v3; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rax

  v2 = 0;
  v3 = 0;
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  if ( BYTE3(NlsMbOemCodePageTag) || *(_DWORD *)(a1 + 16) == 3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, '7pnP');
    v6 = Pool2;
    if ( Pool2 )
    {
      Pool2[2] = a1;
      ++*(_WORD *)(a1 + 56);
      *(_BYTE *)(a1 + 58) = 1;
      ExAcquireFastMutex(&PnpDeferredRegistrationLock);
      v7 = (_QWORD *)qword_140D54E78;
      if ( *(PVOID **)qword_140D54E78 != &PnpDeferredRegistrationList )
      {
        __fastfail(3u);
      }
      *v6 = &PnpDeferredRegistrationList;
      v6[1] = v7;
      *v7 = v6;
      qword_140D54E78 = (__int64)v6;
      ExReleaseFastMutex(&PnpDeferredRegistrationLock);
      if ( !BYTE3(NlsMbOemCodePageTag) )
      {
        v2 = 1;
      }
    }
    else
    {
      v3 = -1073741670;
    }
  }
  ExReleaseFastMutex(&PnpNotificationInProgressLock);
  if ( v2 )
  {
    PnpInsertNoopEvent(0LL, 0LL);
    return 0;
  }
  return v3;
}
