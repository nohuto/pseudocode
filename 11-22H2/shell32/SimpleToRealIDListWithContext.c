/*
 * XREFs of SimpleToRealIDListWithContext @ 0x180022934
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180025940 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18064CF88 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180673BE0 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180022C1C (SHFullIDListFromFolderAndRelativeItem.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180022CB0 (BindCtx_RegisterFolderEnumMode.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180022DCC (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x1800DFCEC (-FailForceReturn@@YAHJ@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FD53C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18025E8A4 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SimpleToRealIDListWithContext(__int64 a1, unsigned int a2, const ITEMIDLIST *a3, _QWORD *a4)
{
  __int64 v7; // rbx
  HRESULT ParsingBindCtx; // ebx
  void **ppv; // rbx
  const struct _ITEMID_CHILD *v10; // rdi
  int RealIDL; // eax
  struct IBindCtx **v13; // rbx
  __int64 v14; // rbx
  struct IShellFolder2 *v15; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  struct IBindCtx *v17; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+48h] [rbp-18h] BYREF
  struct IBindCtx *v19; // [rsp+50h] [rbp-10h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-8h] BYREF

  *a4 = 0LL;
  v19 = 0LL;
  v7 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v19, &ppidlLast);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v7);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode(0LL, a2, v7);
  if ( ParsingBindCtx >= 0 )
  {
    v15 = 0LL;
    ppv = *(void ***)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v15, &v17);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(ppv);
    ParsingBindCtx = SHBindToFolderIDListParentEx(
                       0LL,
                       a3,
                       0LL,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       ppv,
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
        v13 = *(struct IBindCtx ***)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                                      &ppidlLast,
                                      &v17);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v13);
        ParsingBindCtx = GetParsingBindCtx(v15, v10, 1, v13);
        if ( ParsingBindCtx >= 0 )
        {
          v17 = 0LL;
          v14 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v17, v20);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v14);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode(ppidlLast, a2, v14);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(v17, (struct IShellFolder *)v15, v10, &v18);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&ppidlLast);
        if ( ParsingBindCtx >= 0 )
LABEL_4:
          ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem(v15, v18, a4);
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&v18);
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v19);
  return (unsigned int)ParsingBindCtx;
}
