/*
 * XREFs of IppHandleWolContextEviction
 * Callers:
 *     IpFlcIndicateWakeEvent
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceUnderLock
 *     IppScheduleWolWorkItem
 *     IppTraceWolContext
 *     memset
 *     RtlAcquireReadLock
 */

void __fastcall IppHandleWolContextEviction(__int64 a1, int a2, __int64 a3)
{
  __int64 *v5; // rbx
  __int64 *i; // rax
  unsigned int j; // ebx
  char *AddressOnInterfaceUnderLock; // rax
  __int64 v9; // rsi
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-69h] BYREF
  int v11; // [rsp+28h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v13[6]; // [rsp+50h] [rbp-39h] BYREF

  v11 = a2;
  v5 = 0LL;
  memset(v13, 0, sizeof(v13));
  NewIrql[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), NewIrql);
  for ( i = *(__int64 **)(a1 + 920); i != (__int64 *)(a1 + 920); v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == v11 )
    {
      break;
    }
    i = (__int64 *)*i;
  }
  if ( (unk_1C0222709 & 1) != 0 )
  {
    IppTraceWolContext(a1, v5, 4, v5 == 0LL ? 0x25 : 0);
  }
  if ( v5 )
  {
    v13[0] = *(_OWORD *)v5;
    v13[1] = *((_OWORD *)v5 + 1);
    v13[2] = *((_OWORD *)v5 + 2);
    v13[3] = *((_OWORD *)v5 + 3);
    v13[4] = *((_OWORD *)v5 + 4);
    v13[5] = *((_OWORD *)v5 + 5);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  KeLowerIrql(NewIrql[0]);
  if ( v5 )
  {
    for ( j = 0; j < DWORD1(v13[4]); ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              (__int64)&v11,
                              (__int64)&v13[j + 2] + 4,
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL)) )
      {
        *(_DWORD *)(a3 + 60) = 1;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
      while ( *(_DWORD *)(a1 + 400) )
      {
        ;
      }
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, (char *)&v13[j + 2] + 4);
      v9 = (__int64)AddressOnInterfaceUnderLock;
      if ( AddressOnInterfaceUnderLock )
      {
        IppScheduleWolWorkItem(0LL, (__int64)AddressOnInterfaceUnderLock, 64);
        IppDereferenceLocalAddress(v9);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
