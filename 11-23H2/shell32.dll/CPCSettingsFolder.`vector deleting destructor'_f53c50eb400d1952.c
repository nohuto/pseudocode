/*
 * XREFs of ??_ECPCSettingsFolder@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPCSettingsFolder@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1CPCSettingsFolder@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPCSettingsFolder *__fastcall CPCSettingsFolder::`vector deleting destructor'(CPCSettingsFolder *this, char a2)
{
  CPCSettingsFolder::~CPCSettingsFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
