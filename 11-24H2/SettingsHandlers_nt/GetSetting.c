/*
 * XREFs of GetSetting @ 0x18006A470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSetting(SystemSettings::DataModel::Details *a1, __int64 *a2)
{
  return SystemSettings::DataModel::Details::GetSettingImpl<628>(a1, (HSTRING)a2, a2);
}
