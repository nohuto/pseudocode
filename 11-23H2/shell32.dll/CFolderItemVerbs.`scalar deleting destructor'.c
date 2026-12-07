/*
 * XREFs of ??_GCFolderItemVerbs@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderItemVerbs@@GBI@EAAPEAXI@Z
 *     ??_ECFolderItemVerbs@@GEA@EAAPEAXI@Z
 *     ?Release@CFolderItemVerbs@@UEAAKXZ
 * Callees:
 *     ??1CFolderItemVerbs@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::`scalar deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
