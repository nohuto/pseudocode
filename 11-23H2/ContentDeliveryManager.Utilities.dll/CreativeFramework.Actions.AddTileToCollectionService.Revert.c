/*
 * XREFs of ?Revert@AddTileToCollectionService@Actions@CreativeFramework@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCollection@AddTileToCollectionService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W_N@Z
 *     ?RemoveCollectionProperties@AddTileToCollectionService@Actions@CreativeFramework@@AEAAXPEAUICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@Z
 *     ?RemoveTileFromCollection@AddTileToCollectionService@Actions@CreativeFramework@@AEAAXPEAUICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@Z
 *     ?UpdateTileAliasSystem@AddTileToCollectionService@Actions@CreativeFramework@@AEAAXPEAUIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CreativeFramework::Actions::AddTileToCollectionService::Revert(
        CreativeFramework::Actions::AddTileToCollectionService *this)
{
  const WCHAR *v2; // r8
  CreativeFramework::Actions::AddTileToCollectionService *v3; // rcx
  HSTRING_HEADER v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (const WCHAR *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) >= 8uLL )
  {
    v2 = *(const WCHAR **)v2;
  }
  CreativeFramework::Actions::AddTileToCollectionService::GetCollection(
    (__int64)this,
    (__int64 *)&v4,
    v2,
    *((_BYTE *)this + 184) & 1);
  if ( v4.Reserved.Reserved1 )
  {
    if ( *((_BYTE *)this + 8) )
    {
      CreativeFramework::Actions::AddTileToCollectionService::RemoveCollectionProperties(
        v3,
        (struct WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection *)v4.Reserved.Reserved1);
    }
    else if ( (*((_BYTE *)this + 184) & 2) == 0 )
    {
      CreativeFramework::Actions::AddTileToCollectionService::RemoveTileFromCollection(
        this,
        (struct WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection *)v4.Reserved.Reserved1);
    }
    CreativeFramework::Actions::AddTileToCollectionService::UpdateTileAliasSystem(
      this,
      *((__int64 (__fastcall ****)(struct WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier *, GUID *, __int64 *))this
      + 22),
      0);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v4);
}
