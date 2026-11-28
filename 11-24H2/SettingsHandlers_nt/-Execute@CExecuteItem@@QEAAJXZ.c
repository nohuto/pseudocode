/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x18026745C
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18020BCCC (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180076E04 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1802617FC (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown___&__lambda_c0828ba839c9b98e640d08a0c85a758f__const_&_ @ 0x180267114 (Microsoft--WRL--Details--Make_ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180267BFC (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteItem::Execute(IUnknown **this)
{
  int ContextMenu; // eax
  int v3; // edi
  HMENU PopupMenu; // r14
  const CHAR *v5; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  _QWORD *v7; // r8
  LPWSTR v8; // rbx
  UINT MenuDefaultItem; // eax
  LPWSTR v10; // rax
  const CHAR *v12; // rcx
  IUnknown *v13; // rdi
  HRESULT (__cdecl *v14)(IUnknown *__hidden, const IID *, void **); // rbx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  IUnknown *v18; // rdi
  HRESULT (__cdecl *v19)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, LPWSTR, GUID *, IUnknown **); // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, LPWSTR, GUID *, IUnknown **); // rdi
  int v25; // eax
  IUnknown *v26; // rbx
  HRESULT (__cdecl *v27)(IUnknown *__hidden, const IID *, void **); // rdi
  int v28; // eax
  IUnknown *v29; // rbx
  HRESULT (__cdecl *v30)(IUnknown *__hidden, const IID *, void **); // rdi
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // [rsp+40h] [rbp-20h] BYREF
  int v34[2]; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR ppwsz; // [rsp+50h] [rbp-10h] BYREF
  LPWSTR v36; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  IUnknown *punkSite; // [rsp+A8h] [rbp+48h] BYREF
  IUnknown *punk; // [rsp+B0h] [rbp+50h] BYREF
  IUnknown *v40; // [rsp+B8h] [rbp+58h] BYREF

  punk = 0LL;
  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  v3 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v3 = -2147024882;
LABEL_27:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)v3;
    }
    v5 = (const CHAR *)this[2];
    ppwsz = 0LL;
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v40 = 0LL;
      QueryInterface = punk->QueryInterface;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v40);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v40) >= 0 )
      {
        v36 = ppwsz;
        ((void (__fastcall *)(IUnknown *, LPWSTR *, __int64))v40->__vftable[1].QueryInterface)(v40, &v36, 1LL);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v40);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    v40 = this[22];
    punkSite = 0LL;
    Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown______lambda_c0828ba839c9b98e640d08a0c85a758f__const___(
      &v36,
      (__int64 *)&v40,
      v7);
    v8 = v36;
    if ( v36 )
      v3 = (**(__int64 (__fastcall ***)(LPWSTR, GUID *, IUnknown **))v36)(
             v36,
             &GUID_00000000_0000_0000_c000_000000000046,
             &punkSite);
    else
      v3 = -2147024882;
    if ( v8 )
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v3 < 0 )
    {
LABEL_26:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
      goto LABEL_27;
    }
    IUnknown_SetSite(punk, punkSite);
    v3 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           255,
           (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( v3 >= 0 )
    {
      if ( this[2] )
        goto LABEL_22;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (IUnknown *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_22:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          v10 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (IUnknown *)v10;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        v3 = -2147467259;
        goto LABEL_25;
      }
      v3 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_25:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_26;
  }
  if ( ContextMenu != -2147024769 )
    return (unsigned int)v3;
  v12 = (const CHAR *)this[2];
  v36 = 0LL;
  if ( v12 )
    SHStrDupA(v12, &v36);
  v13 = this[23];
  *(_QWORD *)v34 = 0LL;
  if ( v13 )
  {
    v14 = v13->QueryInterface;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
    v15 = ((__int64 (__fastcall *)(IUnknown *, GUID *, int *))v14)(v13, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v34);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 379LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_57;
    }
  }
  else
  {
    v18 = this[21];
    v19 = v18->__vftable[1].QueryInterface;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
    v15 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, int *))v19)(
            v18,
            0LL,
            &BHID_AssociationArray,
            &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
            v34);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 383LL;
      goto LABEL_37;
    }
  }
  v20 = *(_QWORD *)v34;
  punkSite = 0LL;
  v21 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, IUnknown **))(**(_QWORD **)v34 + 64LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
  v22 = v21(v20, 35651600LL, v36, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &punkSite);
  v16 = v22;
  if ( v22 >= 0 )
  {
    IUnknown_SetSite(punkSite, this[22]);
    v23 = *(_QWORD *)v34;
    v40 = 0LL;
    v24 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, IUnknown **))(**(_QWORD **)v34 + 64LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v40);
    v25 = v24(v23, 35651598LL, v36, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v40);
    v16 = v25;
    if ( v25 >= 0 )
    {
      v26 = punkSite;
      v33 = 0LL;
      v27 = punkSite->QueryInterface;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))v27)(
             v26,
             &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
             &v33) >= 0
        && v33
        && (v28 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v33 + 24LL))(v33, v40), v16 = v28, v28 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v28);
      }
      else
      {
        v29 = punkSite;
        ppwsz = 0LL;
        v30 = punkSite->QueryInterface;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
        if ( ((int (__fastcall *)(IUnknown *, GUID *, LPWSTR *))v30)(
               v29,
               &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
               &ppwsz) >= 0
          && ppwsz
          && (v31 = (*(__int64 (__fastcall **)(LPWSTR, IUnknown *))(*(_QWORD *)ppwsz + 24LL))(ppwsz, this[21]),
              v16 = v31,
              v31 < 0) )
        {
          v32 = 406LL;
        }
        else
        {
          CoAllowSetForegroundWindow(punkSite, 0LL);
          v31 = ((__int64 (__fastcall *)(IUnknown *))punkSite->__vftable[3].QueryInterface)(punkSite);
          v16 = v31;
          if ( v31 >= 0 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v40);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
            v16 = 0;
            goto LABEL_57;
          }
          v32 = 413LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v31);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x187,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v25);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v40);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v22);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
LABEL_57:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v36);
  return v16;
}
