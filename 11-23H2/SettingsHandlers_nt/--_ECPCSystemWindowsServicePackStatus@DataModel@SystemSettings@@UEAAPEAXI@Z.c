/*
 * XREFs of ??_ECPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180088C08 (--1CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::~CPCSystemWindowsServicePackStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
