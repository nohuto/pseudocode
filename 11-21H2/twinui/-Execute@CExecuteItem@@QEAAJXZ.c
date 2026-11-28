/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F4BF8
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18012A28C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x1801367C4 (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024DE3C (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E2F0 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E404 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024E4FC (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180254660 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x18043262C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1803F48E0 (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803F5680 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItem::Execute(IUnknown **this)
{
  int ContextMenu; // eax
  int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rdi
  const CHAR *v5; // rcx
  HRESULT (__cdecl *v6)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 *v7; // rbx
  __int64 v8; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v10; // rcx
  const CHAR *v11; // rcx
  IUnknown *v12; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v14; // eax
  __int64 v15; // rdx
  IUnknown *v16; // rdi
  HRESULT (__cdecl *v17)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, LPWSTR, GUID *, LPWSTR *); // rdi
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, LPWSTR, GUID *, IUnknown **); // rdi
  int v23; // eax
  LPWSTR v24; // rbx
  void (__fastcall *v25)(LPWSTR, GUID *, LPWSTR *); // rdi
  int v26; // eax
  LPWSTR v27; // rbx
  void (__fastcall *v28)(LPWSTR, GUID *, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rdx
  LPWSTR v31; // rcx
  LPWSTR v33; // [rsp+40h] [rbp-20h] BYREF
  __int64 v34; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR v35; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  LPWSTR ppwsz; // [rsp+98h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = ContextMenu;
  if ( ContextMenu < 0 )
  {
    if ( ContextMenu != -2147024769 )
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    v33 = 0LL;
    v11 = (const CHAR *)this[2];
    if ( v11 )
      SHStrDupA(v11, &v33);
    v40 = 0LL;
    v12 = this[23];
    if ( v12 )
    {
      QueryInterface = v12->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
      v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
              v12,
              &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
              &v40);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v14;
      if ( v14 < 0 )
      {
        v15 = 378LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v14);
LABEL_48:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
        v31 = v33;
        v33 = 0LL;
        CoTaskMemFree(v31);
        return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
      }
    }
    else
    {
      v16 = this[21];
      v17 = v16->__vftable[1].QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
      v14 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v17)(
              v16,
              0LL,
              &BHID_AssociationArray,
              &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
              &v40);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v14;
      if ( v14 < 0 )
      {
        v15 = 382LL;
        goto LABEL_31;
      }
    }
    ppwsz = 0LL;
    v18 = v40;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, LPWSTR *))(*(_QWORD *)v40 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
    v20 = v19(v18, 35651600LL, v33, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &ppwsz);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x182,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v20);
LABEL_47:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
      goto LABEL_48;
    }
    IUnknown_SetSite((IUnknown *)ppwsz, this[22]);
    punkSite = 0LL;
    v21 = v40;
    v22 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, IUnknown **))(*(_QWORD *)v40 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
    v23 = v22(v21, 35651598LL, v33, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x186,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v23);
LABEL_46:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
      goto LABEL_47;
    }
    v35 = 0LL;
    v24 = ppwsz;
    v25 = **(void (__fastcall ***)(LPWSTR, GUID *, LPWSTR *))ppwsz;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    v25(v24, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v35);
    v26 = (*(__int64 (__fastcall **)(LPWSTR, IUnknown *))(*(_QWORD *)v35 + 24LL))(v35, punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18C,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v26);
LABEL_45:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      goto LABEL_46;
    }
    v34 = 0LL;
    v27 = ppwsz;
    v28 = **(void (__fastcall ***)(LPWSTR, GUID *, __int64 *))ppwsz;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
    v28(v27, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v34);
    v29 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v34 + 24LL))(v34, this[21]);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v29;
    if ( v29 >= 0 )
    {
      CoAllowSetForegroundWindow((IUnknown *)ppwsz, 0LL);
      v29 = (*(__int64 (__fastcall **)(LPWSTR))(*(_QWORD *)ppwsz + 72LL))(ppwsz);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v29;
      if ( v29 >= 0 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = 0;
        goto LABEL_44;
      }
      v30 = 410LL;
    }
    else
    {
      v30 = 403LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v29);
LABEL_44:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
    goto LABEL_45;
  }
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    ppwsz = 0LL;
    v5 = (const CHAR *)this[2];
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v40 = 0LL;
      v6 = punk->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))v6)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v40) >= 0 )
      {
        v35 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v40 + 24LL))(v40, &v35, 1LL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
    }
    punkSite = 0LL;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&punkSite, &v40);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v7);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                (__int64)this[22],
                                                v8,
                                                v7);
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f < 0 )
      goto LABEL_21;
    IUnknown_SetSite(punk, punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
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
        goto LABEL_17;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (IUnknown *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_17:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (IUnknown *)ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_20;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->__vftable[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_20:
    IUnknown_SetSite(punk, 0LL);
LABEL_21:
    DestroyMenu(PopupMenu);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    v10 = ppwsz;
    ppwsz = 0LL;
    CoTaskMemFree(v10);
    goto LABEL_22;
  }
  lambda_c0828ba839c9b98e640d08a0c85a758f = -2147024882;
LABEL_22:
  ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
  return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
}
