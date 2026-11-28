/*
 * XREFs of ?SetValue@CWindowTrackingTime@DataModel@SystemSettings@@EEAAJK@Z @ 0x1800BE130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z @ 0x1800BD090 (-SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingTime::SetValue(
        SystemSettings::DataModel::CWindowTrackingTime *this,
        __int16 a2)
{
  SystemSettings::DataModel::SetActivateOnHoverTimeout((SystemSettings::DataModel *)(unsigned int)(__int16)(100 * a2));
  return 0LL;
}
