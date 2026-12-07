/*
 * XREFs of PopBroadcastInputSuppressionCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopEvaluateInputSuppressionAction
 */

__int64 __fastcall PopBroadcastInputSuppressionCallback(__int64 *a1)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( PopPlatformAoAc )
  {
    v3 = *a1;
    v4 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - *a1;
    if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == *a1 )
    {
      v4 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - a1[1];
    }
    if ( !v4 )
    {
      goto LABEL_12;
    }
    v5 = *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 - v3;
    if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 == v3 )
    {
      v5 = *(_QWORD *)GUID_LIDSWITCH_STATE_CHANGE.Data4 - a1[1];
    }
    if ( !v5 )
    {
      goto LABEL_12;
    }
    v6 = *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 - v3;
    if ( *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 == v3 )
    {
      v6 = *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4 - a1[1];
    }
    if ( !v6 )
    {
LABEL_12:
      PopEvaluateInputSuppressionAction();
    }
  }
  return 0LL;
}
