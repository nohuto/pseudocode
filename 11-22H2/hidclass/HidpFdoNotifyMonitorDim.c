/*
 * XREFs of HidpFdoNotifyMonitorDim @ 0x1C0020C2C
 * Callers:
 *     HidpFdoPowerSettingCallback @ 0x1C00130A0 (HidpFdoPowerSettingCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyMonitorDim(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1792);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  *(_DWORD *)(a1 + 1768) = *(_DWORD *)(a1 + 1768) & 0xFFFFFFF7 | (a2 != 0 ? 8 : 0);
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
