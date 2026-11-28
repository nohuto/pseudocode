/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801E3890
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18017FEB0 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E35B0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1801E35EC (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1801E4668 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // eax
  int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rdi
  const CHAR *v5; // rcx
  LPWSTR v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v10; // rcx
  const CHAR *v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v15; // rax
  int v16; // eax
  LPWSTR v17; // rcx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  __int64 *v20; // rax
  int v21; // eax
  LPWSTR v22; // rcx
  int v23; // eax
  IUnknown *v24; // rcx
  LPWSTR v25; // rcx
  LPWSTR v26; // rcx
  LPWSTR v27; // rbx
  __int64 (__fastcall *v28)(LPWSTR, __int64, LPWSTR, GUID *, __int64 *); // rdi
  __int64 *v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  IUnknown *v32; // rcx
  LPWSTR v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  IUnknown *v37; // rcx
  LPWSTR v38; // rcx
  int v39; // eax
  LPWSTR v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  IUnknown *v43; // rcx
  LPWSTR v44; // rcx
  int v45; // eax
  LPWSTR v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  IUnknown *v49; // rcx
  LPWSTR v50; // rcx
  LPWSTR v51; // rcx
  LPWSTR v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  IUnknown *v55; // rcx
  LPWSTR v56; // rcx
  LPWSTR v57; // rcx
  __int64 v58; // [rsp+40h] [rbp-20h] BYREF
  __int64 v59; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR v60; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  LPWSTR ppwsz; // [rsp+98h] [rbp+38h] BYREF
  LPWSTR v64; // [rsp+A0h] [rbp+40h] BYREF
  IUnknown *punkSite; // [rsp+A8h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      lambda_c0828ba839c9b98e640d08a0c85a758f = -2147024882;
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
    ppwsz = 0LL;
    v5 = (const CHAR *)*((_QWORD *)this + 2);
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v64 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, LPWSTR *))punk->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v64) >= 0 )
      {
        v60 = ppwsz;
        (*(void (__fastcall **)(LPWSTR, LPWSTR *, __int64))(*(_QWORD *)v64 + 24LL))(v64, &v60, 1LL);
      }
      v6 = v64;
      if ( v64 )
      {
        v64 = 0LL;
        (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    punkSite = 0LL;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                *((_QWORD *)this + 22),
                                                v8,
                                                v7);
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f < 0 )
    {
LABEL_22:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
      v10 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v10);
      goto LABEL_23;
    }
    IUnknown_SetSite(punk, punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                                                punk,
                                                PopupMenu,
                                                0LL,
                                                1LL,
                                                255,
                                                (*((_QWORD *)this + 2) != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f >= 0 )
    {
      if ( *((_QWORD *)this + 2) )
        goto LABEL_18;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      if ( *((_QWORD *)this + 2) )
      {
LABEL_18:
        if ( *((_QWORD *)this + 2) >= 0x10000uLL )
        {
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_21;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_21:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_22;
  }
  if ( ContextMenu != -2147024769 )
    return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
  v64 = 0LL;
  v12 = (const CHAR *)*((_QWORD *)this + 2);
  if ( v12 )
    SHStrDupA(v12, &v64);
  ppwsz = 0LL;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 23);
  if ( v13 )
  {
    v14 = **v13;
    v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>((__int64 *)&ppwsz);
    v16 = v14(v13, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v15);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17A,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v16);
      v17 = ppwsz;
      if ( ppwsz )
      {
        ppwsz = 0LL;
        (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v17 + 16LL))(v17);
      }
LABEL_42:
      v26 = v64;
      v64 = 0LL;
      CoTaskMemFree(v26);
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
  }
  else
  {
    v18 = *((_QWORD *)this + 21);
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
    v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>((__int64 *)&ppwsz);
    v21 = v19(v18, 0LL, &BHID_AssociationArray, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v20);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17E,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v21);
      v22 = ppwsz;
      if ( ppwsz )
      {
        ppwsz = 0LL;
        (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v22 + 16LL))(v22);
      }
      goto LABEL_42;
    }
  }
  punkSite = 0LL;
  v23 = (*(__int64 (__fastcall **)(LPWSTR, __int64, LPWSTR, GUID *, IUnknown **))(*(_QWORD *)ppwsz + 64LL))(
          ppwsz,
          35651600LL,
          v64,
          &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
          &punkSite);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v23);
    v24 = punkSite;
    if ( punkSite )
    {
      punkSite = 0LL;
      ((void (__fastcall *)(IUnknown *))v24->Release)(v24);
    }
    v25 = ppwsz;
    if ( ppwsz )
    {
      ppwsz = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v25 + 16LL))(v25);
    }
    goto LABEL_42;
  }
  IUnknown_SetSite(punkSite, *((IUnknown **)this + 22));
  v58 = 0LL;
  v27 = ppwsz;
  v28 = *(__int64 (__fastcall **)(LPWSTR, __int64, LPWSTR, GUID *, __int64 *))(*(_QWORD *)ppwsz + 64LL);
  v29 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>(&v58);
  v30 = v28(v27, 35651598LL, v64, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v29);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v30);
    v31 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v32 = punkSite;
    if ( punkSite )
    {
      punkSite = 0LL;
      ((void (__fastcall *)(IUnknown *))v32->Release)(v32);
    }
    v33 = ppwsz;
    if ( ppwsz )
    {
      ppwsz = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v33 + 16LL))(v33);
    }
LABEL_84:
    v51 = v64;
    v64 = 0LL;
    CoTaskMemFree(v51);
    return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
  }
  v59 = 0LL;
  ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))punkSite->QueryInterface)(
    punkSite,
    &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
    &v59);
  v34 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v59 + 24LL))(v59, v58);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v34);
    v35 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    v36 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = punkSite;
    if ( punkSite )
    {
      punkSite = 0LL;
      ((void (__fastcall *)(IUnknown *))v37->Release)(v37);
    }
    v38 = ppwsz;
    if ( ppwsz )
    {
      ppwsz = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v38 + 16LL))(v38);
    }
    goto LABEL_84;
  }
  v60 = 0LL;
  ((void (__fastcall *)(IUnknown *, GUID *, LPWSTR *))punkSite->QueryInterface)(
    punkSite,
    &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
    &v60);
  v39 = (*(__int64 (__fastcall **)(LPWSTR, _QWORD))(*(_QWORD *)v60 + 24LL))(v60, *((_QWORD *)this + 21));
  lambda_c0828ba839c9b98e640d08a0c85a758f = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v39);
    v40 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = punkSite;
    if ( punkSite )
    {
      punkSite = 0LL;
      ((void (__fastcall *)(IUnknown *))v43->Release)(v43);
    }
    v44 = ppwsz;
    if ( ppwsz )
    {
      ppwsz = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v44 + 16LL))(v44);
    }
    goto LABEL_84;
  }
  CoAllowSetForegroundWindow(punkSite, 0LL);
  v45 = ((__int64 (__fastcall *)(IUnknown *))punkSite->__vftable[3].QueryInterface)(punkSite);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19A,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v45);
    v46 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v47 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v48 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v49 = punkSite;
    if ( punkSite )
    {
      punkSite = 0LL;
      ((void (__fastcall *)(IUnknown *))v49->Release)(v49);
    }
    v50 = ppwsz;
    if ( ppwsz )
    {
      ppwsz = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v50 + 16LL))(v50);
    }
    goto LABEL_84;
  }
  v52 = v60;
  if ( v60 )
  {
    v60 = 0LL;
    (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v52 + 16LL))(v52);
  }
  v53 = v59;
  if ( v59 )
  {
    v59 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v54 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  }
  v55 = punkSite;
  if ( punkSite )
  {
    punkSite = 0LL;
    ((void (__fastcall *)(IUnknown *))v55->Release)(v55);
  }
  v56 = ppwsz;
  if ( ppwsz )
  {
    ppwsz = 0LL;
    (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = v64;
  v64 = 0LL;
  CoTaskMemFree(v57);
  return 0LL;
}
