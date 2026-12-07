/*
 * XREFs of ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CFolderItem_CreateInstance
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CFolderItem::QueryInterface(CFolderItem *this, struct _GUID *a2, void **a3)
{
  HRESULT v6; // r9d

  v6 = QISearch(this, &stru_180711140, a2, a3);
  if ( v6 < 0 && IsEqualGUID(&CLSID_ShellFolderItem, a2) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    *a3 = this;
    return 0;
  }
  return (unsigned int)v6;
}
