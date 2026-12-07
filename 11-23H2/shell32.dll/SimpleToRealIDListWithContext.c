/*
 * XREFs of SimpleToRealIDListWithContext
 * Callers:
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?FailForceReturn@@YAHJ@Z
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     BindCtx_RegisterFolderEnumMode
 *     SHBindToFolderIDListParentEx
 *     SHFullIDListFromFolderAndRelativeItem
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SimpleToRealIDListWithContext(
        __int64 a1,
        enum FOLDER_ENUM_MODE a2,
        const ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  __int64 *v7; // rbx
  int ParsingBindCtx; // ebx
  __int64 *ppv; // rbx
  const ITEMIDLIST *v10; // rdi
  int RealIDL; // eax
  __int64 *v13; // rbx
  __int64 *v14; // rbx
  struct IShellFolder2 *v15; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  struct IBindCtx *v17; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+48h] [rbp-18h] BYREF
  struct IBindCtx *v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF

  *a4 = 0LL;
  v19 = 0LL;
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                     (__int64)&v19,
                     &ppidlLast);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v7);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode(0LL, a2, (LPBC *)v7);
  if ( ParsingBindCtx >= 0 )
  {
    v15 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v15, &v17);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(ppv);
    ParsingBindCtx = SHBindToFolderIDListParentEx(
                       0LL,
                       a3,
                       0LL,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       (void **)ppv,
                       &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      v18 = 0LL;
      v10 = ppidlLast;
      RealIDL = GetRealIDL(v19, (struct IShellFolder *)v15, ppidlLast, &v18);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
      {
        goto LABEL_4;
      }
      if ( FailForceReturn(RealIDL) || ParsingBindCtx == -2147024809 )
      {
        ppidlLast = 0LL;
        v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                            (__int64)&ppidlLast,
                            &v17);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v13);
        ParsingBindCtx = GetParsingBindCtx((IShellFolder *)v15, v10, 1, (struct IBindCtx **)v13);
        if ( ParsingBindCtx >= 0 )
        {
          v17 = 0LL;
          v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                              (__int64)&v17,
                              &v20);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v14);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode((IBindCtx *)ppidlLast, a2, (LPBC *)v14);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = GetRealIDL(v17, (struct IShellFolder *)v15, v10, &v18);
          }
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppidlLast);
        if ( ParsingBindCtx >= 0 )
        {
LABEL_4:
          ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem((IUnknown *)v15, (const ITEMIDLIST *)v18, a4);
        }
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v18);
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
  return (unsigned int)ParsingBindCtx;
}
