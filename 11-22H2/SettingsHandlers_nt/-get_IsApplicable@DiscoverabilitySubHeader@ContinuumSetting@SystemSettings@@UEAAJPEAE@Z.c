/*
 * XREFs of ?get_IsApplicable@DiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801D7DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoverabilitySubHeader::get_IsApplicable(
        SystemSettings::ContinuumSetting::DiscoverabilitySubHeader *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 1;
  v3 = *a2;
  if ( v2[47] != 3 )
    v3 = 0;
  result = 0LL;
  *a2 = v3;
  return result;
}
