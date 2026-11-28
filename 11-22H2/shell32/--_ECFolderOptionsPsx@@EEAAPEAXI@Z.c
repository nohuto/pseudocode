/*
 * XREFs of ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x1805EC274
 * Callers:
 *     ??_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z @ 0x18017F410 (--_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1805EC5D0 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderOptionsPsx@@EEAA@XZ @ 0x1805EC1CC (--1CFolderOptionsPsx@@EEAA@XZ.c)
 */

CFolderOptionsPsx *__fastcall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  CFolderOptionsPsx::~CFolderOptionsPsx(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
