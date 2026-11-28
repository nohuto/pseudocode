/*
 * XREFs of IppHandleWolContextEviction @ 0x1C018BD6C
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C017D350 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppScheduleWolWorkItem @ 0x1C00989F4 (IppScheduleWolWorkItem.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00ABC90 (IppFindAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppTraceWolContext @ 0x1C018C558 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(char *a1, int a2, __int64 a3)
{
  char *v5; // rbx
  char *i; // rax
  unsigned int j; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v9; // rsi
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-69h] BYREF
  int v11; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v13[6]; // [rsp+50h] [rbp-39h] BYREF

  v11 = a2;
  v5 = 0LL;
  memset(v13, 0, sizeof(v13));
  NewIrql[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)a1 + 98, NewIrql);
  for ( i = (char *)*((_QWORD *)a1 + 115); i != a1 + 920; v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == v11 )
      break;
    i = *(char **)i;
  }
  if ( (byte_1C0221749 & 1) != 0 )
    IppTraceWolContext(a1, v5, 4LL);
  if ( v5 )
  {
    v13[0] = *(_OWORD *)v5;
    v13[1] = *((_OWORD *)v5 + 1);
    v13[2] = *((_OWORD *)v5 + 2);
    v13[3] = *((_OWORD *)v5 + 3);
    v13[4] = *((_OWORD *)v5 + 4);
    v13[5] = *((_OWORD *)v5 + 5);
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 100);
  KeLowerIrql(NewIrql[0]);
  if ( v5 )
  {
    for ( j = 0; j < DWORD1(v13[4]); ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v11,
                              (char *)&v13[j + 2] + 4,
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL)) )
        *(_DWORD *)(a3 + 60) = 1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 49, &LockHandle);
      while ( *((_DWORD *)a1 + 100) )
        ;
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, (char *)&v13[j + 2] + 4);
      v9 = AddressOnInterfaceUnderLock;
      if ( AddressOnInterfaceUnderLock )
      {
        IppScheduleWolWorkItem(0LL, AddressOnInterfaceUnderLock, 64);
        IppDereferenceLocalAddress(v9);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
