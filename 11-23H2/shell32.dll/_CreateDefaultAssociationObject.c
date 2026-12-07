/*
 * XREFs of ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     AssocCreateForClasses
 *     DisplayNameOfW
 *     memset_0
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall _CreateDefaultAssociationObject(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        void **a4)
{
  int DataAndFlags; // ebx
  __int64 v9; // r8
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+40h] [rbp-C0h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+290h] [rbp+190h] BYREF
  WCHAR v15[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v11 = 0;
  DataAndFlags = -2147467263;
  _GetAttributesFromFolderAndIDList(a1, a2, a3, 1744830464, &v11);
  if ( (v11 & 0x40000000) == 0
    || (DataAndFlags = DisplayNameOfW((__int64)a1, a2, 0x8000LL, v15, 0x104u), DataAndFlags < 0)
    || (memset_0(&v13.ftCreationTime, 0, 0x24CuLL),
        v13.dwFileAttributes = (v11 >> 25) & 0x10,
        DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v15, &v13, v9, (LPITEMIDLIST *)&pv),
        DataAndFlags < 0)
    || (DataAndFlags = SHGetUIObjectFromFullPIDL((LPCITEMIDLIST)pv, 0LL, (__int64)a3, a4),
        CoTaskMemFree(pv),
        DataAndFlags < 0) )
  {
    if ( (v11 & 0x28000000) != 0 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, (const IID *const)a3, a4);
    }
  }
  return (unsigned int)DataAndFlags;
}
