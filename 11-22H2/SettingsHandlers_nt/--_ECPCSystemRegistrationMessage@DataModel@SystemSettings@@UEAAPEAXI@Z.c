/*
 * XREFs of ??_ECPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x180088B74 (--1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ.c)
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
