/*
 * XREFs of ??_GCPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800863DC (--1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemProUpgradeMessage *__fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProUpgradeMessage::~CPCSystemProUpgradeMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
