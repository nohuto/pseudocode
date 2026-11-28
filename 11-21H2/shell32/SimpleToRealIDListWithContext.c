/*
 * XREFs of SimpleToRealIDListWithContext @ 0x180034690
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180031130 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1805A1170 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805C6020 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180034790 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18003495C (BindCtx_RegisterFolderEnumMode.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180043644 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D0588 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180116224 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x1802122FC (-FailForceReturn@@YAHJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SimpleToRealIDListWithContext(__int64 a1, unsigned int a2, const ITEMIDLIST *a3, _QWORD *a4)
{
  __int64 *v7; // rbx
  HRESULT ParsingBindCtx; // ebx
  __int64 *ppv; // rbx
  const struct _ITEMID_CHILD *v10; // rdi
  int RealIDL; // eax
  __int64 *v13; // rbx
  __int64 *v14; // rbx
  struct IShellFolder2 *v15; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  struct IBindCtx *v17; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+48h] [rbp-18h] BYREF
  struct IBindCtx *v19; // [rsp+50h] [rbp-10h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-8h] BYREF

  *a4 = 0LL;
  v19 = 0LL;
  v7 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v19, &ppidlLast);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v7);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode(0LL, a2, v7);
  if ( ParsingBindCtx >= 0 )
  {
    v15 = 0LL;
    ppv = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v15, &v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(ppv);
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
      v10 = (const struct _ITEMID_CHILD *)ppidlLast;
      RealIDL = GetRealIDL(v19, (struct IShellFolder *)v15, (const struct _ITEMID_CHILD *)ppidlLast, &v18);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_4;
      if ( (unsigned int)FailForceReturn(RealIDL) || ParsingBindCtx == -2147024809 )
      {
        ppidlLast = 0LL;
        v13 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                             &ppidlLast,
                             &v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v13);
        ParsingBindCtx = GetParsingBindCtx(v15, v10, 1, (struct IBindCtx **)v13);
        if ( ParsingBindCtx >= 0 )
        {
          v17 = 0LL;
          v14 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v17, v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v14);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode(ppidlLast, a2, v14);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(v17, (struct IShellFolder *)v15, v10, &v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppidlLast);
        if ( ParsingBindCtx >= 0 )
LABEL_4:
          ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem(v15, v18, a4);
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v19);
  return (unsigned int)ParsingBindCtx;
}
