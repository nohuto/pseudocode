/*
 * XREFs of ??$value_or@_N@?$optional@_N@std@@QEGBA_N$$QEA_N@Z
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

char __fastcall std::optional<bool>::value_or<bool>(_BYTE *a1, __int64 a2)
{
  if ( a1[1] )
  {
    return *a1;
  }
  else
  {
    return *(_BYTE *)a2;
  }
}
