/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C005C390
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000DF44 (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C005B0E4 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C0266784 (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  KIRQL v2; // r14
  int v3; // eax
  __int64 *v4; // rdi
  int v5; // esi
  _OWORD *v6; // rax
  _BYTE *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  PMESSAGE_RESOURCE_ENTRY v18; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v20[24]; // [rsp+40h] [rbp-20h] BYREF

  KeEnterCriticalRegion();
  *((_QWORD *)StartContext + 701) = KeGetCurrentThread();
  if ( !byte_1C00A8755 )
  {
    v18 = 0LL;
    byte_1C00A8755 = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v18) >= 0;
  }
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    memset(v20, 0, sizeof(v20));
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 702);
    if ( *((_DWORD *)StartContext + 1410) )
      goto LABEL_12;
    *((_DWORD *)StartContext + 1411) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)(StartContext + 5648));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1426, 0, 0) )
      KeSetEvent((PRKEVENT)StartContext + 238, 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 702, v2);
      KeWaitForSingleObject(StartContext + 5648, Executive, 0, 0, &Timeout);
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 702);
      v3 = *((_DWORD *)StartContext + 1411);
    }
    while ( (v3 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1410) )
      break;
    *((_DWORD *)StartContext + 1411) = v3 & 0xFFFFF7FF;
LABEL_12:
    v4 = (__int64 *)*((_QWORD *)StartContext + 703);
    v5 = 0;
    v6 = (_OWORD *)v4[22];
    if ( v6 )
    {
      v7 = &v20[8];
      *(_OWORD *)&v20[8] = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)v20 = v7;
    v10 = IoSetActivityIdThread(v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_START, *(const GUID **)v20, v9, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v11 = v4[6];
      if ( !v11 || NtfsSetCancelRoutine(v11, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A77D0);
      if ( *((_DWORD *)StartContext + 1410) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 702, v2);
        KeWaitForSingleObject(StartContext + 5648, Executive, 0, 0, 0LL);
        goto LABEL_32;
      }
      v4 = (__int64 *)*v4;
    }
    v12 = (__int64 *)*v4;
    if ( *(__int64 **)(*v4 + 8) != v4 || (v13 = (__int64 **)v4[1], *v13 != v4) )
      __fastfail(3u);
    *v13 = v12;
    v12[1] = (__int64)v13;
    --*((_DWORD *)StartContext + 1410);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 702, v2);
    if ( v5 != -1 )
    {
      NtfsRepairItem(StartContext, v4);
      v16 = *((_DWORD *)v4 + 4);
      if ( (v16 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v4 + 1, 0, 0);
      }
      else if ( (v16 & 2) == 0
             || (KeSetEvent((PRKEVENT)v4 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v4 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
    }
LABEL_32:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_COMPLETE, *(const GUID **)v20, v15, (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v10);
  }
  *((_DWORD *)StartContext + 1411) = v3 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1426, 0, 0) )
    KeSetEvent((PRKEVENT)StartContext + 238, 0, 0);
  *((_QWORD *)StartContext + 701) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 65, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 702, v2);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( !--NtfsRepairThreadCount )
  {
    if ( NtfsRepairBlockedEventCount )
    {
      NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    NtfsRepairTotalEventCount = 0;
    NtfsRepairEventCounters = -1LL;
    dword_1C00A76E8 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
