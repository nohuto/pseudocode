/*
 * XREFs of ??_GCPCSystemActivationLink@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPCSystemActivationLink *__fastcall SystemSettings::DataModel::CPCSystemActivationLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationLink *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationLink::~CPCSystemActivationLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
