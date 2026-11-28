/*
 * XREFs of ?Release@CFolder@@UEAAKXZ @ 0x180661770
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180051560 (--1CShellFolderView@@EEAA@XZ.c)
 *     ?Release@CFolder@@W7EAAKXZ @ 0x180181F60 (-Release@CFolder@@W7EAAKXZ.c)
 *     ?Release@CFolder@@WBA@EAAKXZ @ 0x180181F80 (-Release@CFolder@@WBA@EAAKXZ.c)
 *     ?Release@CFolder@@WCA@EAAKXZ @ 0x180181FA0 (-Release@CFolder@@WCA@EAAKXZ.c)
 *     ?Release@CFolder@@WFA@EAAKXZ @ 0x180181FC0 (-Release@CFolder@@WFA@EAAKXZ.c)
 *     ??1CFolderItem@@EEAA@XZ @ 0x1801DDFC2 (--1CFolderItem@@EEAA@XZ.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18065C100 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18065DAA8 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x1806606C4 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180660758 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x1806625B0 (--1CFolderItems@@MEAA@XZ.c)
 * Callees:
 *     ??_ECFolder@@EEAAPEAXI@Z @ 0x180660688 (--_ECFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolder::Release(CFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
    CFolder::`vector deleting destructor'(this, 1);
  return v1;
}
