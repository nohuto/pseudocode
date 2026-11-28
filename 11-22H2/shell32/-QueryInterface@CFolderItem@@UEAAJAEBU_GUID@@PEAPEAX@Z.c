/*
 * XREFs of ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DDDA0
 * Callers:
 *     ?QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801814B0 (-QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801814D0 (-QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801814F0 (-QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181510 (-QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1801DDC0E (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x18065E420 (CFolderItem_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CFolderItem::QueryInterface(CFolderItem *this, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // r9d

  v6 = QISearch(this, &stru_1807110C0, a2, a3);
  if ( v6 < 0 && IsEqualGUID(&CLSID_ShellFolderItem, a2) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    *a3 = this;
    return 0;
  }
  return (unsigned int)v6;
}
