/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18065D820
 * Callers:
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ @ 0x180181670 (-Release@CFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ @ 0x180181690 (-Release@CFolderItemVerbs@@WEA@EAAKXZ.c)
 *     ??1CEnumFolderItemVerbs@@AEAA@XZ @ 0x18065C808 (--1CEnumFolderItemVerbs@@AEAA@XZ.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x18065C82C (--1CFolderItemVerb@@EEAA@XZ.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18065CA80 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18065C960 (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  return v1;
}
