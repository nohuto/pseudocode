/*
 * XREFs of SimpleToRealIDListWithContext @ 0x18020E6CC
 * Callers:
 *     ?get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180195300 (-get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ILFree_0 @ 0x18000E68D (ILFree_0.c)
 *     SHGetIDListFromObject_0 @ 0x18000E6A5 (SHGetIDListFromObject_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18020D5E4 (BindCtx_RegisterFolderEnumMode.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18020D8E4 (-FailForceReturn@@YAHJ@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18020DA64 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18020DCC4 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18020E154 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(void *a1, __int64 a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  __int64 v6; // rdx
  signed int ParsingBindCtx; // ebx
  int RealIDL; // eax
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdx
  IUnknown *v12; // rcx
  const ITEMIDLIST *v13; // rsi
  LPITEMIDLIST v14; // rax
  ITEMIDLIST *v15; // rcx
  LPITEMIDLIST v16; // rbx
  struct IBindCtx *v18; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-18h] BYREF
  struct IBindCtx *v20; // [rsp+40h] [rbp-10h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-8h] BYREF
  void *ppv; // [rsp+70h] [rbp+20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+38h] BYREF

  ppv = a1;
  *a4 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode(0LL, v6, &v20);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    ParsingBindCtx = SHBindToFolderIDListParent(0LL, a3, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      pidl2 = 0LL;
      RealIDL = GetRealIDL(
                  v20,
                  (struct IShellFolder *)ppv,
                  (const struct _ITEMID_CHILD *)ppidlLast,
                  (struct _ITEMID_CHILD **)&pidl2);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_11;
      if ( FailForceReturn(RealIDL) || v9 == -2147024809 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        ParsingBindCtx = GetParsingBindCtx(
                           (struct IShellFolder2 *)ppv,
                           (const struct _ITEMID_CHILD *)ppidlLast,
                           v10,
                           &v18);
        if ( ParsingBindCtx >= 0 )
        {
          ppidl = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode((__int64)v18, v11, &ppidl);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(
                               (struct IBindCtx *)ppidl,
                               (struct IShellFolder *)ppv,
                               (const struct _ITEMID_CHILD *)ppidlLast,
                               (struct _ITEMID_CHILD **)&pidl2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( ParsingBindCtx >= 0 )
        {
LABEL_11:
          v12 = (IUnknown *)ppv;
          v13 = pidl2;
          *a4 = 0LL;
          ParsingBindCtx = SHGetIDListFromObject_0(v12, &ppidl);
          if ( ParsingBindCtx >= 0 )
          {
            v14 = ILCombine(ppidl, v13);
            v15 = ppidl;
            v16 = v14;
            *a4 = v14;
            ILFree_0(v15);
            ParsingBindCtx = v16 == 0LL ? 0x8007000E : 0;
          }
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl2);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)ParsingBindCtx;
}
