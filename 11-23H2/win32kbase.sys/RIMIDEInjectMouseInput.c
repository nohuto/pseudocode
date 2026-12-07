/*
 * XREFs of RIMIDEInjectMouseInput
 * Callers:
 *     RIMIDEInjectMouseFromMouseInputStruct
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMQueueMouseInput
 */

__int64 __fastcall RIMIDEInjectMouseInput(__int64 a1, _OWORD *a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // esi

  v3 = *(_QWORD *)(a1 + 408);
  v6 = (a1 + 72) & -(__int64)(a1 != 0);
  RIMLockExclusive((PULONG_PTR)(v3 + 104));
  if ( *(_BYTE *)(v3 + 81) )
  {
    v8 = -1073741637;
  }
  else
  {
    if ( (*(_DWORD *)(v6 + 184) & 0x2000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2043);
    }
    RIMLockExclusive((PULONG_PTR)(v3 + 760));
    v7 = RIMQueueMouseInput((struct RawInputManagerObject *)v3, (struct RIMDEV *)v6, a2, a3);
    *(_QWORD *)(v3 + 768) = 0LL;
    v8 = v7;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v3 + 760), 0);
    KeLeaveCriticalRegion();
  }
  *(_QWORD *)(v3 + 112) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v3 + 104), 0);
  KeLeaveCriticalRegion();
  return v8;
}
