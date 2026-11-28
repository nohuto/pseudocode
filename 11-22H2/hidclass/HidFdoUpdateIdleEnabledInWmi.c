/*
 * XREFs of HidFdoUpdateIdleEnabledInWmi @ 0x1C0020B6C
 * Callers:
 *     HidpToggleSelSusp @ 0x1C0017C2C (HidpToggleSelSusp.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qc @ 0x1C00211F0 (WPP_RECORDER_SF_qc.c)
 */

bool __fastcall HidFdoUpdateIdleEnabledInWmi(__int64 a1, char a2, int a3, int a4)
{
  KIRQL v6; // al
  int v7; // edi
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 672), a2, a3, a4);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v7 = *(_DWORD *)(a1 + 1756);
  NewIrql = v6;
  *(_DWORD *)(a1 + 1756) = v7 & 0xFFFFFFF7 | (a2 != 0 ? 8 : 0);
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql);
  return (v7 & 8) != 0;
}
