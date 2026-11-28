/*
 * XREFs of ?get_IsApplicable@UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801D7F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::UndeterminedWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::UndeterminedWarning *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v3 = *a2;
  if ( !v2[46] )
    v3 = 1;
  result = 0LL;
  *a2 = v3;
  return result;
}
