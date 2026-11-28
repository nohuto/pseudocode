/*
 * XREFs of ?Release@CFolderItemVerb@@UEAAKXZ @ 0x1805AFEA0
 * Callers:
 *     ?Release@CFolderItemVerb@@W7EAAKXZ @ 0x18014C0B0 (-Release@CFolderItemVerb@@W7EAAKXZ.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x1805AEFBC (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 * Callees:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x1805AEF44 (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerb::Release(CFolderItemVerb *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CFolderItemVerb::`vector deleting destructor'(this, 1);
  return v1;
}
