/*
 * XREFs of ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x1802C7F80
 * Callers:
 *     ??_ECPCSettingsFolder@@WFA@EAAPEAXI@Z @ 0x180139680 (--_ECPCSettingsFolder@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSettingsFolder@@UEAA@XZ @ 0x1802C7CC4 (--1CPCSettingsFolder@@UEAA@XZ.c)
 */

CPCSettingsFolder *__fastcall CPCSettingsFolder::`vector deleting destructor'(CPCSettingsFolder *this, char a2)
{
  CPCSettingsFolder::~CPCSettingsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
