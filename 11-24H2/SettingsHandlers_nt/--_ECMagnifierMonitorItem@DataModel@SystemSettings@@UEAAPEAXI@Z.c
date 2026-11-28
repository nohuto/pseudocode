/*
 * XREFs of ??_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C61F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C5C08 (--1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CMagnifierMonitorItem::`vector deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CMagnifierMonitorItem::~CMagnifierMonitorItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
