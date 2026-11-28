/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C005A220
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0011EB0 (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C0058F74 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C025E9DC (NtfsRepairWriteResumedEvent.c)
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
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  PMESSAGE_RESOURCE_ENTRY v16; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[24]; // [rsp+40h] [rbp-20h] BYREF

  KeEnterCriticalRegion();
  *((_QWORD *)StartContext + 699) = KeGetCurrentThread();
  if ( !byte_1C00A476D )
  {
    v16 = 0LL;
    byte_1C00A476D = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v16) >= 0;
  }
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    memset(v18, 0, sizeof(v18));
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 700);
    if ( *((_DWORD *)StartContext + 1406) )
      goto LABEL_12;
    *((_DWORD *)StartContext + 1407) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)(StartContext + 5632));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1414, 0, 0) )
      KeSetEvent((PRKEVENT)StartContext + 236, 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1422, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5696), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 700, v2);
      KeWaitForSingleObject(StartContext + 5632, Executive, 0, 0, &Timeout);
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 700);
      v3 = *((_DWORD *)StartContext + 1407);
    }
    while ( (v3 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1406) )
      break;
    *((_DWORD *)StartContext + 1407) = v3 & 0xFFFFF7FF;
LABEL_12:
    v4 = (__int64 *)*((_QWORD *)StartContext + 701);
    v5 = 0;
    v6 = (_OWORD *)v4[22];
    if ( v6 )
    {
      v7 = &v18[8];
      *(_OWORD *)&v18[8] = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)v18 = v7;
    v9 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_START, *(const GUID **)v18, v4, MessageResourceEntry);
    }
    while ( 1 )
    {
      v10 = v4[6];
      if ( !v10 || NtfsSetCancelRoutine(v10, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A37F0);
      if ( *((_DWORD *)StartContext + 1406) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 700, v2);
        KeWaitForSingleObject(StartContext + 5632, Executive, 0, 0, 0LL);
        goto LABEL_32;
      }
      v4 = (__int64 *)*v4;
    }
    v11 = (__int64 *)*v4;
    if ( *(__int64 **)(*v4 + 8) != v4 || (v12 = (__int64 **)v4[1], *v12 != v4) )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = (__int64)v12;
    --*((_DWORD *)StartContext + 1406);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 700, v2);
    if ( v5 != -1 )
    {
      NtfsRepairItem(StartContext, v4);
      v14 = *((_DWORD *)v4 + 4);
      if ( (v14 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v4 + 1, 0, 0);
      }
      else if ( (v14 & 2) == 0
             || (KeSetEvent((PRKEVENT)v4 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v4 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1414, 0, 0) )
        KeSetEvent((PRKEVENT)StartContext + 236, 0, 0);
    }
LABEL_32:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, *(const GUID **)v18, v4, MessageResourceEntry);
    }
    IoClearActivityIdThread(v9);
  }
  *((_DWORD *)StartContext + 1407) = v3 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1414, 0, 0) )
    KeSetEvent((PRKEVENT)StartContext + 236, 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1422, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5696), 0, 0);
  *((_QWORD *)StartContext + 699) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 65, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 700, v2);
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
    dword_1C00A3708 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
