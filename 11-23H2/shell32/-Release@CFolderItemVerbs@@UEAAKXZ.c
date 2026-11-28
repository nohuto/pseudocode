/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18065CDE0
 * Callers:
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ @ 0x180181BC0 (-Release@CFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ @ 0x180181BE0 (-Release@CFolderItemVerbs@@WEA@EAAKXZ.c)
 *     ??1CEnumFolderItemVerbs@@AEAA@XZ @ 0x18065BDC8 (--1CEnumFolderItemVerbs@@AEAA@XZ.c)
 *     ??1CFolderItemVerb@@EEAA@XZ @ 0x18065BDEC (--1CFolderItemVerb@@EEAA@XZ.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18065C040 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18065BF20 (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  return v1;
}
