/*
 * XREFs of ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804DDED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800F9910 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CPrinterDropTarget_CreateInstance @ 0x18020E508 (CPrinterDropTarget_CreateInstance.c)
 *     ??$SafeRelease@UIDefaultExtractIconInit@@@@YAXPEAPEAUIDefaultExtractIconInit@@@Z @ 0x180274140 (--$SafeRelease@UIDefaultExtractIconInit@@@@YAXPEAPEAUIDefaultExtractIconInit@@@Z.c)
 *     CDefFolderMenu_Create2 @ 0x18027ACC0 (CDefFolderMenu_Create2.c)
 *     CreateInfoTipFromItem2 @ 0x180291370 (CreateInfoTipFromItem2.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804DCF00 (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1804DD148 (--0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804DDD80 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x1804DE6A8 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804DE6C8 (-IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NetworkSharePaste@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804DE7F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NetworkSharePaste@@@details@wil@@QEAAX_NW.c)
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DE8A4 (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804DE9B4 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_MapItemToStockIcon@CNetFolderUI@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804DECC4 (-_MapItemToStockIcon@CNetFolderUI@@AEAA-AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CNetFolderUI::GetUIObjectOf(
        CNetFolderUI *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppcm)
{
  int IDList; // edi
  ITEMIDLIST *v11; // rdx
  const struct IDNETRESOURCE *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // ebx
  void *v17; // rcx
  void *v18; // rcx
  int IsPrintShare; // eax
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // rcx
  void *v22; // rcx
  __int64 v23; // rax
  CNetFolderDataObj *v24; // rsi
  void *v25; // rcx
  void *v26; // rcx
  CNetFolderDataObj *v27; // rax
  void *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  const struct IDNETRESOURCE *v31; // rcx
  unsigned int v32; // r8d
  __int64 v33; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  CNetFolderUI *v41; // rcx
  const struct _ITEMID_CHILD **v42; // r9
  enum SHSTOCKICONID v43; // esi
  struct _ITEMIDLIST_ABSOLUTE *v44; // [rsp+58h] [rbp-A8h] BYREF
  char v45; // [rsp+60h] [rbp-A0h]
  HWND hwnd; // [rsp+68h] [rbp-98h]
  IShellFolder *psf; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v49[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  hwnd = a2;
  *ppcm = 0LL;
  IDList = -2147024809;
  if ( !a3 )
    return (unsigned int)IDList;
  if ( !a4 )
    return (unsigned int)IDList;
  v12 = CNetFolderUI::IsValidID(*a4);
  if ( !v12 )
    return (unsigned int)IDList;
  v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
    v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  if ( !v13 )
    goto LABEL_79;
  v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v14 )
  {
LABEL_79:
    if ( (unsigned int)CNetFolderUI::IsPrintShare(v12) )
      v43 = SIID_PRINTERNET;
    else
      v43 = CNetFolderUI::_MapItemToStockIcon(v41, *v42);
    IDList = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &pv);
    if ( IDList >= 0 )
    {
      IDList = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 24LL))(pv, 4LL);
      if ( IDList >= 0 )
      {
        IDList = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)pv + 40LL))(pv, 0LL, (unsigned int)v43);
        if ( IDList >= 0 )
        {
          IDList = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)pv + 64LL))(pv, 0LL, 3LL);
          if ( IDList >= 0 )
            IDList = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))pv)(pv, riid, ppcm);
        }
      }
    }
    SafeRelease<IDefaultExtractIconInit>((__int64 *)&pv);
    return (unsigned int)IDList;
  }
  v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v15 )
  {
    v23 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v23 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v23 )
    {
      pv = v11;
      v44 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
      v45 = 1;
      IDList = CNetFolderUI::GetIDList(this, &v44);
      v24 = 0LL;
      if ( v45 )
      {
        v25 = pv;
        pv = v44;
        if ( v25 )
          CoTaskMemFree(v25);
      }
      if ( IDList >= 0 )
      {
        v27 = (CNetFolderDataObj *)operator new(0x848uLL);
        hwnd = (HWND)v27;
        if ( v27 )
          v24 = CNetFolderDataObj::CNetFolderDataObj(v27, this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3, a4);
        if ( v24 )
        {
          IDList = (**(__int64 (__fastcall ***)(CNetFolderDataObj *, struct _GUID *, void **))v24)(v24, riid, ppcm);
          (*(void (__fastcall **)(CNetFolderDataObj *))(*(_QWORD *)v24 + 16LL))(v24);
        }
        else
        {
          IDList = -2147024882;
        }
        v28 = pv;
        pv = 0LL;
        if ( v28 )
          CoTaskMemFree(v28);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2DA,
          (int)"shell\\shell32\\netfldr_ui.cpp",
          (const char *)(unsigned int)IDList);
        v26 = pv;
        pv = 0LL;
        if ( v26 )
          CoTaskMemFree(v26);
      }
      return (unsigned int)IDList;
    }
    v29 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v29 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( !v29 )
    {
      if ( !(unsigned int)CNetFolderUI::IsPrintShare(v12) )
      {
        LOBYTE(v30) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_NetworkSharePaste>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_NetworkSharePaste>::GetImpl'::`2'::impl,
          v30,
          0LL);
        IDList = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, IShellFolder **))(**((_QWORD **)this + 4) + 40LL))(
                   *((_QWORD *)this + 4),
                   *a4,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &psf);
        LOBYTE(v35) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_NetworkSharePaste>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_NetworkSharePaste>::GetImpl'::`2'::impl,
          v35,
          0LL);
        LOBYTE(v36) = 1;
        LOBYTE(v37) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_NetworkSharePaste>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_NetworkSharePaste>::GetImpl'::`2'::impl,
          v37,
          v36);
        if ( IDList >= 0 )
        {
          IDList = ((__int64 (__fastcall *)(IShellFolder *, HWND, struct _GUID *, void **))psf->lpVtbl->CreateViewObject)(
                     psf,
                     hwnd,
                     riid,
                     ppcm);
          ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        }
        return (unsigned int)IDList;
      }
      CNetFolderUI::_CopyResName(v31, v49, v32);
      return (unsigned int)CPrinterDropTarget_CreateInstance(v33, v49, ppcm);
    }
    v38 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
      v38 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
    if ( !v38 )
    {
      if ( (*((_BYTE *)v12 + 2) & 0xF) != 7 )
        return (unsigned int)IDList;
      return (unsigned int)CreateInfoTipFromItem2(0LL, v11, 0LL, (char *)0x2602, riid, ppcm);
    }
    v39 = *(_QWORD *)&IID_IQueryAssociations.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IQueryAssociations.Data1 == *(_QWORD *)&riid->Data1 )
      v39 = *(_QWORD *)IID_IQueryAssociations.Data4 - *(_QWORD *)riid->Data4;
    if ( v39 )
      return (unsigned int)IDList;
    v49[0] = (unsigned __int16)v11;
    pv = v11;
    IDList = Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
               (__int64 *)&pv);
    if ( IDList >= 0 )
    {
      IDList = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const struct _ITEMIDLIST_RELATIVE **, __int64, unsigned __int16 *))(*(_QWORD *)pv + 40LL))(
                 pv,
                 a3,
                 a4,
                 260LL,
                 v49);
      if ( IDList >= 0 )
      {
        IDList = CNetFolderUI::_AssocCreate(this, v12, v49, riid, ppcm);
        goto LABEL_66;
      }
      v40 = 783LL;
    }
    else
    {
      v40 = 782LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v40,
      (int)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)IDList);
LABEL_66:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
    return (unsigned int)IDList;
  }
  IDList = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, IShellFolder **))this)(
             this,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psf);
  if ( IDList < 0 )
    return (unsigned int)IDList;
  pv = 0LL;
  v44 = 0LL;
  v45 = 1;
  v16 = CNetFolderUI::GetIDList(this, &v44);
  if ( v45 )
  {
    v17 = pv;
    pv = v44;
    if ( v17 )
      CoTaskMemFree(v17);
  }
  if ( v16 >= 0 )
  {
    IsPrintShare = CNetFolderUI::IsPrintShare(v12);
    pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolderUI::_PrinterDFMCallBack;
    if ( !IsPrintShare )
      pfn = CNetFolderUI::_ItemDFMCallBack;
    IDList = CDefFolderMenu_Create2(
               (LPCITEMIDLIST)pv,
               hwnd,
               a3,
               (LPCITEMIDLIST *)a4,
               psf,
               pfn,
               0,
               0LL,
               (IContextMenu **)ppcm);
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    v22 = pv;
    pv = 0LL;
    if ( v22 )
      CoTaskMemFree(v22);
    return (unsigned int)IDList;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2CB,
    (int)"shell\\shell32\\netfldr_ui.cpp",
    (const char *)(unsigned int)v16);
  v18 = pv;
  pv = 0LL;
  if ( v18 )
    CoTaskMemFree(v18);
  return (unsigned int)v16;
}
