/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x180031CB4
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180031490 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18035EAB8 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1804FA890 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1805BB0C4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x180031F10 (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1800320EC (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2874 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FD53C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItem::Execute(IUnknown **this)
{
  int ContextMenu; // eax
  int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rsi
  const CHAR *v5; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdx
  UINT MenuDefaultItem; // eax
  const CHAR *v12; // rcx
  IUnknown *v13; // rsi
  HRESULT (__stdcall *v14)(IUnknown *, const IID *const, void **); // rdi
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  IUnknown *v18; // rsi
  HRESULT (__stdcall *v19)(IUnknown *, const IID *const, void **); // rdi
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, LPWSTR, GUID *); // rsi
  __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, LPWSTR, GUID *); // rsi
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rbx
  IUnknown *v30; // rdi
  HRESULT (__stdcall *v31)(IUnknown *, const IID *const, void **); // rsi
  int v32; // eax
  IUnknown *v33; // rbx
  HRESULT (__stdcall *v34)(IUnknown *, const IID *const, void **); // rdi
  int v35; // eax
  __int64 v36; // rdx
  int v37; // [rsp+20h] [rbp-60h]
  int v38; // [rsp+20h] [rbp-60h]
  IUnknown *pUnk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v40; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punkSite; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-28h] BYREF
  LPWSTR v43; // [rsp+60h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-18h] BYREF
  __int64 v45; // [rsp+70h] [rbp-10h] BYREF
  char v46[8]; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      lambda_c0828ba839c9b98e640d08a0c85a758f = -2147024882;
      goto LABEL_16;
    }
    ppwsz = 0LL;
    v5 = (const CHAR *)this[2];
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v40 = 0LL;
      QueryInterface = punk->lpVtbl->QueryInterface;
      v7 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v40, &v43);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64))QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             v7) >= 0 )
      {
        v43 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v40 + 24LL))(v40, &v43, 1LL);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    }
    punkSite = 0LL;
    v8 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&punkSite, &v40);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                this[22],
                                                v9,
                                                v8);
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f < 0 )
    {
LABEL_15:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punkSite);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&ppwsz);
LABEL_16:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
    IUnknown_SetSite(punk, punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                                                punk,
                                                PopupMenu,
                                                0LL,
                                                1LL,
                                                255,
                                                (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0
                                                                                           ? 2
                                                                                           : 0));
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f >= 0 )
    {
      if ( this[2] )
        goto LABEL_11;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (IUnknown *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_11:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (IUnknown *)ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_14;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_14:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_15;
  }
  if ( ContextMenu != -2147024769 )
    return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
  ppwsz = 0LL;
  v12 = (const CHAR *)this[2];
  if ( v12 )
    SHStrDupA(v12, &ppwsz);
  v40 = 0LL;
  v13 = this[23];
  if ( v13 )
  {
    v14 = v13->lpVtbl->QueryInterface;
    v15 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v40, v46);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
    v16 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64))v14)(
            v13,
            &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
            v15);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      v17 = 378LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v16,
        v37);
LABEL_47:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&ppwsz);
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
  }
  else
  {
    v18 = this[21];
    v19 = v18->lpVtbl[1].QueryInterface;
    v20 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v40, v46);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v20);
    v37 = v20;
    v16 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))v19)(
            v18,
            0LL,
            &BHID_AssociationArray,
            &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      v17 = 382LL;
      goto LABEL_32;
    }
  }
  pUnk = 0LL;
  v21 = v40;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *))(*(_QWORD *)v40 + 64LL);
  v23 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&pUnk, v46);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v23);
  v24 = v22(v21, 35651600LL, ppwsz, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (unsigned int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v24,
      v23);
LABEL_46:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&pUnk);
    goto LABEL_47;
  }
  IUnknown_SetSite(pUnk, this[22]);
  v45 = 0LL;
  v25 = v40;
  v26 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *))(*(_QWORD *)v40 + 64LL);
  v27 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v45, v46);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v27);
  v38 = v27;
  v28 = v26(v25, 35651598LL, ppwsz, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (unsigned int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v28,
      v27);
LABEL_45:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
    goto LABEL_46;
  }
  punkSite = 0LL;
  v29 = *(_QWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&punkSite, v46);
  v30 = pUnk;
  v31 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v29);
  ((void (__fastcall *)(IUnknown *, GUID *, __int64))v31)(v30, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, v29);
  v32 = ((__int64 (__fastcall *)(IUnknown *, __int64))punkSite->lpVtbl[1].QueryInterface)(punkSite, v45);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (unsigned int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v32,
      v38);
LABEL_44:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punkSite);
    goto LABEL_45;
  }
  v43 = 0LL;
  v33 = pUnk;
  v34 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v43);
  ((void (__fastcall *)(IUnknown *, GUID *, LPWSTR *))v34)(v33, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v43);
  v35 = (*(__int64 (__fastcall **)(LPWSTR, IUnknown *))(*(_QWORD *)v43 + 24LL))(v43, this[21]);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v35;
  if ( v35 < 0 )
  {
    v36 = 403LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (unsigned int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v35,
      v38);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v43);
    goto LABEL_44;
  }
  CoAllowSetForegroundWindow(pUnk, 0LL);
  v35 = ((__int64 (__fastcall *)(IUnknown *))pUnk->lpVtbl[3].QueryInterface)(pUnk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v35;
  if ( v35 < 0 )
  {
    v36 = 410LL;
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punkSite);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&pUnk);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&ppwsz);
  return 0LL;
}
