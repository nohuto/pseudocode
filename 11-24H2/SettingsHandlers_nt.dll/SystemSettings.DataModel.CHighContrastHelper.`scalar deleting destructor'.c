/*
 * XREFs of ??_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CHighContrastHelper *__fastcall SystemSettings::DataModel::CHighContrastHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastHelper *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastHelper::~CHighContrastHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
