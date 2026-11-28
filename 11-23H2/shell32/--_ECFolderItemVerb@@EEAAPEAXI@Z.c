/*
 * XREFs of ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18065BEE4
 * Callers:
 *     ??_ECFolderItemVerb@@GBI@EAAPEAXI@Z @ 0x180181980 (--_ECFolderItemVerb@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerb@@UEAAKXZ @ 0x18065CDA0 (-Release@CFolderItemVerb@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x18065BDEC (--1CFolderItemVerb@@EEAA@XZ.c)
 */

CFolderItemVerb *__fastcall CFolderItemVerb::`vector deleting destructor'(CFolderItemVerb *this, char a2)
{
  CFolderItemVerb::~CFolderItemVerb(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
