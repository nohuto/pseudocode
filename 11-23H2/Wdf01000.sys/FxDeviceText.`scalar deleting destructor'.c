/*
 * XREFs of ??_GFxDeviceText@@QEAAPEAXI@Z
 * Callers:
 *     ?_CleanupList@FxDeviceText@@SAHPEAU_SINGLE_LIST_ENTRY@@@Z
 *     imp_WdfPdoInitAddDeviceText
 * Callees:
 *     ??1FxDeviceText@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxDeviceText *__fastcall FxDeviceText::`scalar deleting destructor'(FxDeviceText *this)
{
  FxDeviceText::~FxDeviceText(this);
  FxPoolFree((FX_POOL_TRACKER *)this);
  return this;
}
