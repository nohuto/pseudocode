/*
 * XREFs of ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *__fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::~CPrivacyCapabilityMasterStateSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
