/*
 * XREFs of ?get_IsEnabled@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801D8040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  int v3; // ecx
  unsigned __int8 v4; // al

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v3 = v2[46];
  v4 = *a2;
  if ( (unsigned int)(v3 - 2) <= 1 )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
