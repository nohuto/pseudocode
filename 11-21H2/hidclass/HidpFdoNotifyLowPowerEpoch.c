/*
 * XREFs of HidpFdoNotifyLowPowerEpoch @ 0x1C00039DC
 * Callers:
 *     HidpFdoPowerSettingCallback @ 0x1C0012B30 (HidpFdoPowerSettingCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyLowPowerEpoch(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // r8d
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1792);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v6 = 0;
  NewIrql = v5;
  if ( a2 == 1 )
    v6 = 4;
  *(_DWORD *)(a1 + 1768) = *(_DWORD *)(a1 + 1768) & 0xFFFFFFFB | v6;
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
