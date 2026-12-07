/*
 * XREFs of ??_ECFolderOptionsPsx@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ
 * Callees:
 *     ??1CFolderOptionsPsx@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFolderOptionsPsx *__fastcall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  CFolderOptionsPsx::~CFolderOptionsPsx(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
