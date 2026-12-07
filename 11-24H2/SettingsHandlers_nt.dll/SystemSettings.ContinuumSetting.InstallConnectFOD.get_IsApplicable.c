/*
 * XREFs of ?get_IsApplicable@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::get_IsApplicable(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rcx

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  if ( (unsigned int)(v2[62] - 2) <= 1 )
  {
    *a2 = 1;
  }
  if ( ((v2[63] - 2) & 0xFFFFFFFD) != 0 )
  {
    *a2 = 0;
  }
  return 0LL;
}
