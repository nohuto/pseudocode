/*
 * XREFs of ??_GCPCSystemActivationStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8D50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8184 (--1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemActivationStatus *__fastcall SystemSettings::DataModel::CPCSystemActivationStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationStatus::~CPCSystemActivationStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
