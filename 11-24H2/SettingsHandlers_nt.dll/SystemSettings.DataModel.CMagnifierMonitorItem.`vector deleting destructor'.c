/*
 * XREFs of ??_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall SystemSettings::DataModel::CMagnifierMonitorItem::`vector deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CMagnifierMonitorItem::~CMagnifierMonitorItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
