/*
 * XREFs of ??_ECAccountImageSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CAccountImageSingleton *__fastcall SystemSettings::DataModel::CAccountImageSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CAccountImageSingleton::~CAccountImageSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
