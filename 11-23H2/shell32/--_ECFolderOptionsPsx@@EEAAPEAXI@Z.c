/*
 * XREFs of ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x1805EB874
 * Callers:
 *     ??_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z @ 0x18017F960 (--_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1805EBBD0 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderOptionsPsx@@EEAA@XZ @ 0x1805EB7CC (--1CFolderOptionsPsx@@EEAA@XZ.c)
 */

CFolderOptionsPsx *__fastcall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  CFolderOptionsPsx::~CFolderOptionsPsx(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
