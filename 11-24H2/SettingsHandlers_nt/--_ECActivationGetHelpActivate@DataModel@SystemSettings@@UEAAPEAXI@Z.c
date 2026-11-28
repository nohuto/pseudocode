/*
 * XREFs of ??_ECActivationGetHelpActivate@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E7B1C (--1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationGetHelpActivate *__fastcall SystemSettings::DataModel::CActivationGetHelpActivate::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationGetHelpActivate *this,
        char a2)
{
  SystemSettings::DataModel::CActivationGetHelpActivate::~CActivationGetHelpActivate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
