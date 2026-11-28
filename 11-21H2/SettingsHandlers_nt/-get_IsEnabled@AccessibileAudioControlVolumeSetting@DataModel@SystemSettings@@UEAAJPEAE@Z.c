/*
 * XREFs of ?get_IsEnabled@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800249D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::get_IsEnabled(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        bool *a2)
{
  *a2 = *(_QWORD *)(*((_QWORD *)this + 30) + 216LL) != 0LL;
  return 0LL;
}
