/*
 * XREFs of ?get_IsApplicable@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801D7E40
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
  bool v3; // r8
  unsigned __int8 v4; // al

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v3 = (unsigned int)(v2[46] - 2) <= 1;
  *a2 = v3;
  v4 = v3;
  if ( ((v2[47] - 2) & 0xFFFFFFFD) != 0 )
    v4 = 0;
  *a2 = v4;
  return 0LL;
}
