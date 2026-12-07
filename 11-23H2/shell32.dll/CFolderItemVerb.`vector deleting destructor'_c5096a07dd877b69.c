/*
 * XREFs of ??_ECFolderItemVerb@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderItemVerb@@GBI@EAAPEAXI@Z
 *     ?Release@CFolderItemVerb@@UEAAKXZ
 * Callees:
 *     ??1CFolderItemVerb@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFolderItemVerb *__fastcall CFolderItemVerb::`vector deleting destructor'(CFolderItemVerb *this, char a2)
{
  CFolderItemVerb::~CFolderItemVerb(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
