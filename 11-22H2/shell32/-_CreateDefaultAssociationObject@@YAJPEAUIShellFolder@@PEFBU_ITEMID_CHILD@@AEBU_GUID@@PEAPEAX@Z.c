/*
 * XREFs of ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A2A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     AssocCreateForClasses @ 0x18002C6B0 (AssocCreateForClasses.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180067530 (SHGetUIObjectFromFullPIDL.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006AA78 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall _CreateDefaultAssociationObject(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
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
    || (DataAndFlags = DisplayNameOfW((__int64)a1, (const ITEMIDLIST *)a2, 0x8000LL, v15, 0x104u), DataAndFlags < 0)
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
