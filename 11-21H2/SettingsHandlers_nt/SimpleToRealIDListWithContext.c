/*
 * XREFs of SimpleToRealIDListWithContext @ 0x1801DD79C
 * Callers:
 *     ?get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160560 (-get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ILFree_0 @ 0x180011145 (ILFree_0.c)
 *     SHGetIDListFromObject_0 @ 0x18001115D (SHGetIDListFromObject_0.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1801DC7E4 (BindCtx_RegisterFolderEnumMode.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1801DCB8C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801DCD4C (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(void *a1, __int64 a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  __int64 v6; // rdx
  signed int ParsingBindCtx; // ebx
  int RealIDL; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  IUnknown *v15; // rcx
  const ITEMIDLIST *v16; // rdi
  LPITEMIDLIST v17; // rax
  ITEMIDLIST *v18; // rcx
  LPITEMIDLIST v19; // rbx
  ITEMIDLIST *v20; // rcx
  void *v21; // rcx
  struct IBindCtx *v23; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  struct IBindCtx *v25; // [rsp+40h] [rbp-10h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-8h] BYREF
  void *ppv; // [rsp+70h] [rbp+20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+88h] [rbp+38h] BYREF

  ppv = a1;
  *a4 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode(0LL, v6, &v25);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    ParsingBindCtx = SHBindToFolderIDListParent(0LL, a3, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      pidl2 = 0LL;
      RealIDL = GetRealIDL(v25, (struct IShellFolder *)ppv, ppidlLast, (LPITEMIDLIST *)&pidl2);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_19;
      if ( RealIDL == -2147024672
        || RealIDL == -2147221008
        || (v9 = (unsigned int)(RealIDL + 2147024894), (unsigned int)v9 <= 0x33)
        && (v10 = 0x800000000300BLL, _bittest64(&v10, v9))
        || ParsingBindCtx == -2147024829
        || ParsingBindCtx == -2147024542
        || (v11 = (unsigned int)(ParsingBindCtx + 2147023696), (unsigned int)v11 <= 0x2C)
        && (v12 = 0x100000800009LL, _bittest64(&v12, v11))
        || ParsingBindCtx == -2144927486
        || ParsingBindCtx == -2147024809 )
      {
        ppidl = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppidl);
        ParsingBindCtx = GetParsingBindCtx(
                           (struct IShellFolder2 *)ppv,
                           (const struct _ITEMID_CHILD *)ppidlLast,
                           v13,
                           (struct IBindCtx **)&ppidl);
        if ( ParsingBindCtx >= 0 )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode((__int64)ppidl, v14, &v23);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(v23, (struct IShellFolder *)ppv, ppidlLast, (LPITEMIDLIST *)&pidl2);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppidl);
        if ( ParsingBindCtx >= 0 )
        {
LABEL_19:
          v15 = (IUnknown *)ppv;
          v16 = pidl2;
          *a4 = 0LL;
          ParsingBindCtx = SHGetIDListFromObject_0(v15, &ppidl);
          if ( ParsingBindCtx >= 0 )
          {
            v17 = ILCombine(ppidl, v16);
            v18 = ppidl;
            v19 = v17;
            *a4 = v17;
            ILFree_0(v18);
            ParsingBindCtx = v19 == 0LL ? 0x8007000E : 0;
          }
        }
      }
      v20 = (ITEMIDLIST *)pidl2;
      pidl2 = 0LL;
      CoTaskMemFree(v20);
    }
    v21 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  return (unsigned int)ParsingBindCtx;
}
