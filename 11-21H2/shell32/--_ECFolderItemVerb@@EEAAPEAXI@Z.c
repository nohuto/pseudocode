/*
 * XREFs of ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x1805AEF44
 * Callers:
 *     ??_ECFolderItemVerb@@GBI@EAAPEAXI@Z @ 0x18014BE90 (--_ECFolderItemVerb@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerb@@UEAAKXZ @ 0x1805AFEA0 (-Release@CFolderItemVerb@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x1805AEE4C (--1CFolderItemVerb@@EEAA@XZ.c)
 */

CFolderItemVerb *__fastcall CFolderItemVerb::`vector deleting destructor'(CFolderItemVerb *this, char a2)
{
  CFolderItemVerb::~CFolderItemVerb(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
