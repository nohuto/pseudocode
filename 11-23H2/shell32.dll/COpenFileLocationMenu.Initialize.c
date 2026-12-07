/*
 * XREFs of ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ?IsMRUFileFromDataObject@@YA_NPEAUIDataObject@@J@Z
 *     SHGetItemFromObject
 */

HRESULT __fastcall COpenFileLocationMenu::Initialize(
        COpenFileLocationMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  SafeRelease<IShellItem>((__int64 *)this + 2);
  if ( a3 )
  {
    *((_BYTE *)this + 24) = IsMRUFileFromDataObject(a3);
  }
  return SHGetItemFromObject((IUnknown *)a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 2);
}
