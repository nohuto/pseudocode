/*
 * XREFs of ?SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DE430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::SetValue(
        CTimeZoneLogicSingleton *this,
        unsigned __int8 a2)
{
  return CTimeZoneLogicSingleton::SetAutomaticTimeZoneUpdate(this, a2);
}
