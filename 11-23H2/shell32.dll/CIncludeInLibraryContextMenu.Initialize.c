/*
 * XREFs of ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     CanIncludeInLibrary
 *     SHGetItemFromDataObject
 */

HRESULT __fastcall CIncludeInLibraryContextMenu::Initialize(
        CIncludeInLibraryContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **v4; // rdi
  HRESULT result; // eax

  v4 = (void **)((char *)this + 24);
  SafeRelease<IShellItem>((__int64 *)this + 3);
  result = SHGetItemFromDataObject(a3, DOGIF_ONLY_IF_ONE, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v4);
  if ( result >= 0 )
  {
    return (unsigned int)CanIncludeInLibrary((struct IShellItem *)*v4) == 0 ? 0x80004005 : 0;
  }
  return result;
}
