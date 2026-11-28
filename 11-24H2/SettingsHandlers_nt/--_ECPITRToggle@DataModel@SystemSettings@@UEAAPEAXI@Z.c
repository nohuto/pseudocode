/*
 * XREFs of ??_ECPITRToggle@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801496B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRToggle@DataModel@SystemSettings@@UEAA@XZ @ 0x180149418 (--1CPITRToggle@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRToggle *__fastcall SystemSettings::DataModel::CPITRToggle::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRToggle *this,
        char a2)
{
  SystemSettings::DataModel::CPITRToggle::~CPITRToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
