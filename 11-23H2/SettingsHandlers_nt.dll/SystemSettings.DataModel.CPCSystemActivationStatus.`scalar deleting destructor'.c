/*
 * XREFs of ??_GCPCSystemActivationStatus@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CPCSystemActivationStatus *__fastcall SystemSettings::DataModel::CPCSystemActivationStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationStatus::~CPCSystemActivationStatus(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
