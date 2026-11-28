/*
 * XREFs of HidpFdoNotifyPdoClientInputSuppression @ 0x1C0013498
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x1C0013534 (HidpFdoNotifyPdoClientInputSuppressionWithLock.c)
 */

void __fastcall HidpFdoNotifyPdoClientInputSuppression(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  KSPIN_LOCK *v4; // r15
  KIRQL v9; // al
  __int64 v10; // r9
  KIRQL v11; // bp
  KIRQL v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (KSPIN_LOCK *)(a1 + 1792);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  LOBYTE(v10) = a4;
  v12 = v9;
  v11 = v9;
  if ( (unsigned __int8)HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a2, a3, v10) )
  {
    HidFdoRunTimePolicyEngine(a1, &v12);
    v11 = v12;
  }
  KeReleaseSpinLock(v4, v11);
}
