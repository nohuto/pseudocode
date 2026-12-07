/*
 * XREFs of ??1FxDeviceDescriptionEntry@@QEAA@XZ
 * Callers:
 *     ?DrainFreeListHead@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?EndScan@FxChildList@@QEAAXPEAK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FxDeviceDescriptionEntry::~FxDeviceDescriptionEntry(FxDeviceDescriptionEntry *this)
{
  this->m_DeviceList->Release(
    this->m_DeviceList,
    this,
    77,
    "minkernel\\wdf\\framework\\kmdf\\src\\core\\fxchildlist.cpp");
}
