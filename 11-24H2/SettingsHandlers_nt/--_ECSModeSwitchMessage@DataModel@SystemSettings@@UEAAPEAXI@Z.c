/*
 * XREFs of ??_ECSModeSwitchMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F4180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSModeSwitchMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F401C (--1CSModeSwitchMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchMessage *__fastcall SystemSettings::DataModel::CSModeSwitchMessage::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchMessage *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchMessage::~CSModeSwitchMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
