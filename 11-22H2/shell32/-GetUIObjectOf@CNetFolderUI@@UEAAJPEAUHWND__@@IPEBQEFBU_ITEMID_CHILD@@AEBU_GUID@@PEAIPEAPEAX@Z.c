/*
 * XREFs of ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180577200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIDefaultExtractIconInit@@@@YAXPEAPEAUIDefaultExtractIconInit@@@Z @ 0x1801A44EE (--$SafeRelease@UIDefaultExtractIconInit@@@@YAXPEAPEAUIDefaultExtractIconInit@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x1801D4AC0 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801D4AE0 (-IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapItemToStockIcon@CNetFolderUI@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801D4B2C (-_MapItemToStockIcon@CNetFolderUI@@AEAA-AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     CPrinterDropTarget_CreateInstance @ 0x18026F88C (CPrinterDropTarget_CreateInstance.c)
 *     CDefFolderMenu_Create2 @ 0x1802BFDE0 (CDefFolderMenu_Create2.c)
 *     CreateInfoTipFromItem2 @ 0x1802DF9B0 (CreateInfoTipFromItem2.c)
 *     SHCreateDefaultExtractIcon @ 0x180352880 (SHCreateDefaultExtractIcon.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180575FF0 (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180576304 (--0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180577140 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180577A74 (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180577B84 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CNetFolderUI::GetUIObjectOf(
        CNetFolderUI *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *rguid1,
        unsigned int *a6,
        IContextMenu **ppcm)
{
  int IDList; // ebx
  const struct IDNETRESOURCE *v11; // rsi
  void *v12; // rcx
  void *v13; // rcx
  BOOL IsPrintShare; // eax
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // rcx
  void *v16; // rcx
  void *v17; // r8
  CNetFolderDataObj *v18; // rsi
  void *v19; // rcx
  void *v20; // rcx
  CNetFolderDataObj *v21; // rax
  void *v22; // rcx
  const struct IDNETRESOURCE *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v27; // r8
  void *v28; // r8
  __int64 v29; // rdx
  CNetFolderUI *v30; // rcx
  const struct _ITEMID_CHILD **v31; // r9
  unsigned int v32; // esi
  struct _ITEMIDLIST_ABSOLUTE *v34; // [rsp+58h] [rbp-A8h] BYREF
  char v35; // [rsp+60h] [rbp-A0h]
  HWND hwnd; // [rsp+68h] [rbp-98h]
  IShellFolder *psf; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v39[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  hwnd = a2;
  *ppcm = 0LL;
  IDList = -2147024809;
  if ( !a3 )
    return (unsigned int)IDList;
  if ( !a4 )
    return (unsigned int)IDList;
  v11 = CNetFolderUI::IsValidID(*a4);
  if ( !v11 )
    return (unsigned int)IDList;
  if ( IsEqualGUID(rguid1, &IID_IExtractIconA) || IsEqualGUID(rguid1, &IID_IExtractIconW) )
  {
    if ( CNetFolderUI::IsPrintShare(v11) )
      v32 = 50;
    else
      v32 = CNetFolderUI::_MapItemToStockIcon(v30, *v31);
    IDList = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &pv);
    if ( IDList >= 0 )
    {
      IDList = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 24LL))(pv, 4LL);
      if ( IDList >= 0 )
      {
        IDList = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)pv + 40LL))(pv, 0LL, v32);
        if ( IDList >= 0 )
        {
          IDList = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)pv + 64LL))(pv, 0LL, 3LL);
          if ( IDList >= 0 )
            IDList = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, IContextMenu **))pv)(pv, rguid1, ppcm);
        }
      }
    }
    SafeRelease<IDefaultExtractIconInit>((__int64 *)&pv);
    return (unsigned int)IDList;
  }
  if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
  {
    IDList = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, IShellFolder **))this)(
               this,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &psf);
    if ( IDList >= 0 )
    {
      pv = 0LL;
      v34 = 0LL;
      v35 = 1;
      IDList = CNetFolderUI::GetIDList(this, &v34);
      if ( v35 )
      {
        v12 = pv;
        pv = v34;
        if ( v12 )
          CoTaskMemFree(v12);
      }
      if ( IDList >= 0 )
      {
        IsPrintShare = CNetFolderUI::IsPrintShare(v11);
        pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolderUI::_PrinterDFMCallBack;
        if ( !IsPrintShare )
          pfn = CNetFolderUI::_ItemDFMCallBack;
        IDList = CDefFolderMenu_Create2((LPCITEMIDLIST)pv, hwnd, a3, (LPCITEMIDLIST *)a4, psf, pfn, 0, 0LL, ppcm);
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        v16 = pv;
        pv = 0LL;
        if ( v16 )
          CoTaskMemFree(v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CB,
          (int)"shell\\shell32\\netfldr_ui.cpp",
          (const char *)(unsigned int)IDList);
        v13 = pv;
        pv = 0LL;
        if ( v13 )
          CoTaskMemFree(v13);
      }
    }
    return (unsigned int)IDList;
  }
  if ( IsEqualGUID(rguid1, &IID_IDataObject) )
  {
    pv = v17;
    v34 = (struct _ITEMIDLIST_ABSOLUTE *)v17;
    v35 = 1;
    IDList = CNetFolderUI::GetIDList(this, &v34);
    v18 = 0LL;
    if ( v35 )
    {
      v19 = pv;
      pv = v34;
      if ( v19 )
        CoTaskMemFree(v19);
    }
    if ( IDList >= 0 )
    {
      v21 = (CNetFolderDataObj *)operator new(0x848uLL);
      hwnd = (HWND)v21;
      if ( v21 )
        v18 = CNetFolderDataObj::CNetFolderDataObj(v21, this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a3, a4);
      if ( v18 )
      {
        IDList = (**(__int64 (__fastcall ***)(CNetFolderDataObj *, struct _GUID *, IContextMenu **))v18)(
                   v18,
                   rguid1,
                   ppcm);
        (*(void (__fastcall **)(CNetFolderDataObj *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      else
      {
        IDList = -2147024882;
      }
      v22 = pv;
      pv = 0LL;
      if ( v22 )
        CoTaskMemFree(v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DA,
        (int)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)IDList);
      v20 = pv;
      pv = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
    }
    return (unsigned int)IDList;
  }
  if ( !IsEqualGUID(rguid1, &IID_IDropTarget) )
  {
    if ( IsEqualGUID(rguid1, &IID_IQueryInfo) )
    {
      if ( (*((_BYTE *)v11 + 2) & 0xF) != 7 )
        return (unsigned int)IDList;
      return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, v27, (char *)0x2602, rguid1, (void **)ppcm);
    }
    if ( !IsEqualGUID(&IID_IQueryAssociations, rguid1) )
      return (unsigned int)IDList;
    v39[0] = (unsigned __int16)v28;
    pv = v28;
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
                 v39);
      if ( IDList >= 0 )
      {
        IDList = CNetFolderUI::_AssocCreate(this, v11, v39, rguid1, (void **)ppcm);
        goto LABEL_52;
      }
      v29 = 775LL;
    }
    else
    {
      v29 = 774LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)IDList);
LABEL_52:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
    return (unsigned int)IDList;
  }
  if ( CNetFolderUI::IsPrintShare(v11) )
  {
    CNetFolderUI::_CopyResName(v23, v39, v24);
    return (unsigned int)CPrinterDropTarget_CreateInstance(v25, v39, ppcm);
  }
  IDList = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, __int64, GUID *, IShellFolder **))(**((_QWORD **)this + 4) + 40LL))(
             *((_QWORD *)this + 4),
             *a4,
             v24,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psf);
  if ( IDList >= 0 )
  {
    IDList = ((__int64 (__fastcall *)(IShellFolder *, HWND, struct _GUID *, IContextMenu **))psf->lpVtbl->CreateViewObject)(
               psf,
               hwnd,
               rguid1,
               ppcm);
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)IDList;
}
