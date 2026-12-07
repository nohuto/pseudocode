/*
 * XREFs of ?get_IsApplicable@DisableTextWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DisableTextWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::DisableTextWarning *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rcx
  unsigned __int8 v3; // al

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v3 = *a2;
  if ( v2[46] == 1 )
  {
    v3 = 1;
  }
  *a2 = v3;
  if ( v2[47] == 1 )
  {
    v3 = 1;
  }
  *a2 = v3;
  return 0LL;
}
