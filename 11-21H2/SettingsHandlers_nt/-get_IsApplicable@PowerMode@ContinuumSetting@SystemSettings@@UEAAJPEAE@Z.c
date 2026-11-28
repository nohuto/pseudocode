/*
 * XREFs of ?get_IsApplicable@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801A0630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::get_IsApplicable(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  *a2 = 1;
  v2 = *a2;
  if ( dword_180337A8C != 3 )
    v2 = 0;
  *a2 = v2;
  return 0LL;
}
