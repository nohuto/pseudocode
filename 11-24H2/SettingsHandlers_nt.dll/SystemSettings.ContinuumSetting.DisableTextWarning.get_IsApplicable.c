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
  _DWORD *v2; // rax

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  if ( v2[62] == 1 )
  {
    *a2 = 1;
  }
  if ( v2[63] == 1 )
  {
    *a2 = 1;
  }
  return 0LL;
}
