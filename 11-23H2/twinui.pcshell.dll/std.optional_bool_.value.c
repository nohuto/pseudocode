/*
 * XREFs of ?value@?$optional@_N@std@@QEGAAAEA_NXZ
 * Callers:
 *     ??$load_nothrow@_N@tson@@YAXAEAVinput_archive@0@AEAV?$optional@_N@std@@@Z
 *     ??$process@V?$nvp@AEAV?$optional@_N@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@@Z
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<bool>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
