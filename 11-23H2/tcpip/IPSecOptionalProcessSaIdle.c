/*
 * XREFs of IPSecOptionalProcessSaIdle @ 0x1C025DE60
 * Callers:
 *     IPSecReapSa @ 0x1C025DF40 (IPSecReapSa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C008582C (WfpGetTickCount.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C025D60C (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C025E6C0 (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecOptionalProcessSaIdle(__int64 a1, _DWORD *a2, bool *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  unsigned __int64 TickCount; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  bool v10; // cf
  bool v11; // di
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a1;
  v4 = a1;
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v14);
  v6 = *(_QWORD *)(v4 + 8);
  if ( v6 && (*(_DWORD *)(v4 + 508) & 0x80000008) == 8 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 408), 0LL);
    TickCount = WfpGetTickCount();
    v4 = v13;
    v9 = (TickCount - v8) / 0x3E8;
    v10 = (unsigned int)v9 < *(_DWORD *)(v13 + 688);
    *a2 = v9;
    v11 = !v10;
    if ( v10 )
      goto LABEL_7;
  }
  else
  {
    v11 = 1;
  }
  IPSecDriverInitiateExpireInboundSa(v4);
LABEL_7:
  *a3 = v11;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
  if ( v11 )
    IPSecTimerHandlerDeRefSa(0x2000000LL, v12, &v13);
}
