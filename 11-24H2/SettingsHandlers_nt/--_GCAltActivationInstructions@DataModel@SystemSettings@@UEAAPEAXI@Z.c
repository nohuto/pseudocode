/*
 * XREFs of ??_GCAltActivationInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E7F08 (--1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAltActivationInstructions *__fastcall SystemSettings::DataModel::CAltActivationInstructions::`scalar deleting destructor'(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationInstructions::~CAltActivationInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
