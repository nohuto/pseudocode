/*
 * XREFs of ??_ECActivationPhoneActivate@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800891A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800883B0 (--1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationPhoneActivate *__fastcall SystemSettings::DataModel::CActivationPhoneActivate::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        char a2)
{
  SystemSettings::DataModel::CActivationPhoneActivate::~CActivationPhoneActivate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
