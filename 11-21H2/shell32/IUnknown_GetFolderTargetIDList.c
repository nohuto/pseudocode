/*
 * XREFs of IUnknown_GetFolderTargetIDList @ 0x180260E40
 * Callers:
 *     GetTargetFromMergedFolder @ 0x180260BE0 (GetTargetFromMergedFolder.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D3CD0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D88B4 (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x1804B7448 (-_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800249F4 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetFolderTargetIDList(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  int v4; // ebx
  int DataAndFlags; // eax
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-698h] BYREF
  ITEMIDLIST *v9; // [rsp+40h] [rbp-688h] BYREF
  WCHAR v10[522]; // [rsp+48h] [rbp-680h] BYREF
  int v11; // [rsp+45Ch] [rbp-26Ch]
  struct _WIN32_FIND_DATAW v12; // [rsp+460h] [rbp-268h] BYREF

  *ppidl = 0LL;
  v4 = -2147467262;
  if ( punk )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
           &v8) < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
    if ( (*(int (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v8 + 56LL))(v8, &v9) >= 0 )
    {
      if ( v9 )
      {
        *ppidl = v9;
        v4 = 0;
      }
      else
      {
        if ( v11 >= 0 && (v11 & 0x4000) != 0 )
        {
          DataAndFlags = SHGetFolderLocation(0LL, v11 & 0xFFFF00FF, 0LL, 0, ppidl);
        }
        else
        {
          memset_0(&v12.ftCreationTime, 0, 0x24CuLL);
          v12.dwFileAttributes = 16;
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v10, &v12, v6, ppidl);
        }
        v4 = DataAndFlags;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
  }
  return (unsigned int)v4;
}
