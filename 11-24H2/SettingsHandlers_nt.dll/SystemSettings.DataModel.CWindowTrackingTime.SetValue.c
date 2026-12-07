/*
 * XREFs of ?SetValue@CWindowTrackingTime@DataModel@SystemSettings@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingTime::SetValue(
        SystemSettings::DataModel::CWindowTrackingTime *this,
        __int16 a2)
{
  SystemSettings::DataModel::SetActivateOnHoverTimeout((SystemSettings::DataModel *)(unsigned int)(__int16)(100 * a2));
  return 0LL;
}
