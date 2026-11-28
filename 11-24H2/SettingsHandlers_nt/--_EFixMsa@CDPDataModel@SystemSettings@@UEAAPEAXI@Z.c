/*
 * XREFs of ??_EFixMsa@CDPDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FABB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ @ 0x1800FAB1C (--1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ.c)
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
