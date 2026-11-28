/*
 * XREFs of ??_ECActivationTroubleshooter@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E7E6C (--1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ.c)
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
