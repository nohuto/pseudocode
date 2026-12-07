/*
 * XREFs of RIMIDEInjectKeyboardInput
 * Callers:
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMQueueKeyboardInput
 */

__int64 __fastcall RIMIDEInjectKeyboardInput(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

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
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1970);
    }
    RIMLockExclusive((PULONG_PTR)(v3 + 760));
    v7 = RIMQueueKeyboardInput((struct RawInputManagerObject *)v3, (struct RIMDEV *)v6, a2, a3, v10, v11);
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
