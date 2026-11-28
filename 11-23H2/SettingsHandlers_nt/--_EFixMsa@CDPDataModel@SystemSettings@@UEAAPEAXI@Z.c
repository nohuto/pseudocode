/*
 * XREFs of ??_EFixMsa@CDPDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B710
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ @ 0x18009B678 (--1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::CDPDataModel::FixMsa *__fastcall SystemSettings::CDPDataModel::FixMsa::`vector deleting destructor'(
        SystemSettings::CDPDataModel::FixMsa *this,
        char a2)
{
  SystemSettings::CDPDataModel::FixMsa::~FixMsa(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
