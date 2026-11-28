/*
 * XREFs of IPSecOptionalProcessSaIdle @ 0x1C02528E0
 * Callers:
 *     IPSecReapSa @ 0x1C02529D0 (IPSecReapSa.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0086BD4 (WfpGetTickCount.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0252018 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C0253148 (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecOptionalProcessSaIdle(__int64 a1, _DWORD *a2, bool *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int64 TickCount; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  bool v11; // cf
  bool v12; // di
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+40h] [rbp+18h] BYREF

  v14 = a1;
  v4 = a1;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v15);
  v6 = *(_QWORD *)(v4 + 8);
  if ( v6 && (v7 = *(_DWORD *)(v4 + 508), (v7 & 8) != 0) && v7 >= 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 408), 0LL);
    TickCount = WfpGetTickCount();
    v4 = v14;
    v10 = (TickCount - v9) / 0x3E8;
    v11 = (unsigned int)v10 < *(_DWORD *)(v14 + 688);
    *a2 = v10;
    v12 = !v11;
    if ( v11 )
      goto LABEL_8;
  }
  else
  {
    v12 = 1;
  }
  IPSecDriverInitiateExpireInboundSa(v4);
LABEL_8:
  *a3 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
  if ( v12 )
    IPSecTimerHandlerDeRefSa(0x2000000LL, v13, &v14);
}
