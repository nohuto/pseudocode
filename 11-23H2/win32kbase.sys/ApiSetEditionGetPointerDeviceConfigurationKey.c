/*
 * XREFs of ApiSetEditionGetPointerDeviceConfigurationKey
 * Callers:
 *     ?SetWakeableInputTypesToRegistry@CInputGlobals@@QEAA_NKK@Z
 *     ?UpdateWakeOnInputDeviceTypesFromRegistry@CInputGlobals@@QEAAXXZ
 *     AccessPTPEnabledStatus
 *     GetDWORDSettingValuesEx
 *     WriteSettingValues
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionGetPointerDeviceConfigurationKey(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( qword_1C028ED40 && (int)qword_1C028ED40() >= 0 && qword_1C028ED48 )
  {
    return qword_1C028ED48(a1, a2);
  }
  return v2;
}
