/*
 * XREFs of ?Release@CFolderItemVerb@@UEAAKXZ
 * Callers:
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z
 *     ?Release@CFolderItemVerb@@W7EAAKXZ
 * Callees:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z
 */

__int64 __fastcall CFolderItemVerb::Release(CFolderItemVerb *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    CFolderItemVerb::`vector deleting destructor'(this, 1);
  }
  return v1;
}
