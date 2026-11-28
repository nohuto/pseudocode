/*
 * XREFs of ??_ECPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8490 (--1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemRegistrationMessage *__fastcall SystemSettings::DataModel::CPCSystemRegistrationMessage::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemRegistrationMessage *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemRegistrationMessage::~CPCSystemRegistrationMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
