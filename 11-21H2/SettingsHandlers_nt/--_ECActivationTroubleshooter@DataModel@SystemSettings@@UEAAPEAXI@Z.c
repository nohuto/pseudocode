/*
 * XREFs of ??_ECActivationTroubleshooter@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ @ 0x180085DA0 (--1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationTroubleshooter *__fastcall SystemSettings::DataModel::CActivationTroubleshooter::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        char a2)
{
  SystemSettings::DataModel::CActivationTroubleshooter::~CActivationTroubleshooter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
