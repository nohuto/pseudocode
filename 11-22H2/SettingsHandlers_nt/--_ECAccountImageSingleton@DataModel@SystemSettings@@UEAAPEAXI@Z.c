/*
 * XREFs of ??_ECAccountImageSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B14B0 (--1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CAccountImageSingleton::`vector deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CAccountImageSingleton::~CAccountImageSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
