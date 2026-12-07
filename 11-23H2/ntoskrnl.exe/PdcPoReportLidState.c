/*
 * XREFs of PdcPoReportLidState
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopPowerAggregatorForceSessionSwitch
 *     PopReleasePolicyLock
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PdcPoReportLidState(char a1)
{
  int v2; // ebx
  bool v3; // zf
  int v5; // [rsp+30h] [rbp+8h] BYREF

  PopAcquirePolicyLock();
  v2 = 0;
  if ( PopErrataReportingIncorrectLidState || PopLidOpened == a1 )
  {
LABEL_6:
    v3 = a1 == 0;
    goto LABEL_7;
  }
  PopLidOpened = a1;
  v3 = a1 == 0;
  if ( !a1 )
  {
    if ( PopPlatformAoAc )
    {
      PopPowerAggregatorForceSessionSwitch(4u);
    }
    goto LABEL_6;
  }
LABEL_7:
  LOBYTE(v2) = !v3;
  v5 = v2;
  PopSetPowerSettingValueAcDc(&GUID_LIDSWITCH_STATE_CHANGE, 4u, &v5);
  return PopReleasePolicyLock();
}
