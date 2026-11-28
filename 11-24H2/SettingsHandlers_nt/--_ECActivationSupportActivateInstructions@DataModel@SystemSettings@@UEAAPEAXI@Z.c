/*
 * XREFs of ??_ECActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E7DD0 (--1CActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationSupportActivateInstructions *__fastcall SystemSettings::DataModel::CActivationSupportActivateInstructions::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationSupportActivateInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CActivationSupportActivateInstructions::~CActivationSupportActivateInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
