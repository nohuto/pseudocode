/*
 * XREFs of CanIncludeInLibrary
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 *     ItemIsSystemDrive
 */

__int64 __fastcall CanIncludeInLibrary(struct IShellItem *a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)IsValidLibraryLocation(a1) )
  {
    return 0;
  }
  if ( (unsigned int)IsItemUnderLibrary(a1) )
  {
    return 0;
  }
  if ( ItemIsSystemDrive((__int64)a1) )
  {
    return 0;
  }
  v2 = 1;
  if ( !(unsigned int)CanIndexLocation(a1, 0LL) && !(unsigned int)IsFastLocation((__int64)a1, 1u) )
  {
    return 0;
  }
  return v2;
}
