/*
 * XREFs of ??_ECActivationSubsMFA@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ @ 0x180088478 (--1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationSubsMFA *__fastcall SystemSettings::DataModel::CActivationSubsMFA::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        char a2)
{
  SystemSettings::DataModel::CActivationSubsMFA::~CActivationSubsMFA(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
