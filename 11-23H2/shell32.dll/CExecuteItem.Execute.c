/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // eax
  int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rsi
  const CHAR *v5; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rbx
  __int64 v9; // rdx
  UINT MenuDefaultItem; // eax
  const CHAR *v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 (__fastcall *v19)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rdi
  __int64 *v20; // rbx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, LPWSTR, GUID *, __int64 *); // rsi
  __int64 *v23; // rdi
  int v24; // eax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, LPWSTR, GUID *, __int64 *); // rsi
  __int64 *v27; // rdi
  int v28; // eax
  __int64 *v29; // rbx
  IUnknown *v30; // rdi
  HRESULT (__stdcall *v31)(IUnknown *, const IID *const, void **); // rsi
  int v32; // eax
  IUnknown *v33; // rbx
  HRESULT (__stdcall *v34)(IUnknown *, const IID *const, void **); // rdi
  int v35; // eax
  __int64 v36; // rdx
  IUnknown *pUnk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v38; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punkSite; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-28h] BYREF
  LPWSTR v41; // [rsp+60h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-18h] BYREF
  __int64 v43; // [rsp+70h] [rbp-10h] BYREF
  __int64 v44; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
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
    v5 = (const CHAR *)*((_QWORD *)this + 2);
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v38 = 0LL;
      QueryInterface = punk->lpVtbl->QueryInterface;
      v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                         (__int64)&v38,
                         &v41);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             v7) >= 0 )
      {
        v41 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v38 + 24LL))(v38, &v41, 1LL);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
    }
    punkSite = 0LL;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                       (__int64)&punkSite,
                       &v38);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                *((_QWORD *)this + 22),
                                                v9,
                                                v8);
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f < 0 )
    {
LABEL_15:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkSite);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&ppwsz);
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
                                                (*((_QWORD *)this + 2) != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f >= 0 )
    {
      if ( *((_QWORD *)this + 2) )
      {
        goto LABEL_11;
      }
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
      {
        *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      }
      if ( *((_QWORD *)this + 2) )
      {
LABEL_11:
        if ( *((_QWORD *)this + 2) >= 0x10000uLL )
        {
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_14;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->lpVtbl[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_14:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_15;
  }
  if ( ContextMenu != -2147024769 )
  {
    return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
  }
  ppwsz = 0LL;
  v12 = (const CHAR *)*((_QWORD *)this + 2);
  if ( v12 )
  {
    SHStrDupA(v12, &ppwsz);
  }
  v38 = 0LL;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 23);
  if ( v13 )
  {
    v14 = **v13;
    v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v38, &v44);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
    v16 = v14(v13, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v15);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      v17 = 378LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v16);
LABEL_47:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
  }
  else
  {
    v18 = *((_QWORD *)this + 21);
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
    v20 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v38, &v44);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v20);
    v16 = v19(v18, 0LL, &BHID_AssociationArray, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v20);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      v17 = 382LL;
      goto LABEL_32;
    }
  }
  pUnk = 0LL;
  v21 = v38;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, __int64 *))(*(_QWORD *)v38 + 64LL);
  v23 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&pUnk, &v44);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v23);
  v24 = v22(v21, 35651600LL, ppwsz, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, v23);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      386LL,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v24);
LABEL_46:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_47;
  }
  IUnknown_SetSite(pUnk, *((IUnknown **)this + 22));
  v43 = 0LL;
  v25 = v38;
  v26 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, __int64 *))(*(_QWORD *)v38 + 64LL);
  v27 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v43, &v44);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v27);
  v28 = v26(v25, 35651598LL, ppwsz, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v27);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      390LL,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v28);
LABEL_45:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
    goto LABEL_46;
  }
  punkSite = 0LL;
  v29 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                      (__int64)&punkSite,
                      &v44);
  v30 = pUnk;
  v31 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v29);
  ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v31)(v30, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, v29);
  v32 = ((__int64 (__fastcall *)(IUnknown *, __int64))punkSite->lpVtbl[1].QueryInterface)(punkSite, v43);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      396LL,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v32);
LABEL_44:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkSite);
    goto LABEL_45;
  }
  v41 = 0LL;
  v33 = pUnk;
  v34 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v41);
  ((void (__fastcall *)(IUnknown *, GUID *, LPWSTR *))v34)(v33, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v41);
  v35 = (*(__int64 (__fastcall **)(LPWSTR, _QWORD))(*(_QWORD *)v41 + 24LL))(v41, *((_QWORD *)this + 21));
  lambda_c0828ba839c9b98e640d08a0c85a758f = v35;
  if ( v35 < 0 )
  {
    v36 = 403LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v35);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v41);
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
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkSite);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&ppwsz);
  return 0LL;
}
