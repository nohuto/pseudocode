/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F76C8
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x180158620 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBA@XZ @ 0x180165E9C (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBA@XZ.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801F2838 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802624B0 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262990 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262AA0 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180262B94 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180269DAC (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180437050 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1801B5058 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1803F73A0 (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803F8210 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // eax
  int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rdi
  const CHAR *v5; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 *v7; // rbx
  __int64 v8; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v10; // rax
  LPWSTR v11; // rcx
  const CHAR *v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, IUnknown **); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, const GUID *, GUID *, IUnknown **); // rbx
  IUnknown *v20; // rbx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rdi
  int v22; // eax
  IUnknown *v23; // rbx
  ULONG (__cdecl *v24)(IUnknown *__hidden); // rdi
  int v25; // eax
  LPWSTR v26; // rbx
  void (__fastcall *v27)(LPWSTR, GUID *, __int64 *); // rdi
  int v28; // eax
  __int64 **v29; // rax
  LPWSTR v30; // rdi
  __int64 *v31; // rbx
  void (__fastcall *v32)(LPWSTR, GUID *, __int64 *); // rsi
  int v33; // eax
  __int64 v34; // rdx
  LPWSTR v35; // rcx
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  __int64 v37; // [rsp+48h] [rbp-28h] BYREF
  LPWSTR v38; // [rsp+50h] [rbp-20h] BYREF
  LPWSTR v39; // [rsp+58h] [rbp-18h] BYREF
  __int64 v40; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  LPWSTR ppwsz; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v43; // [rsp+B0h] [rbp+40h] BYREF
  IUnknown *punkSite; // [rsp+B8h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      lambda_c0828ba839c9b98e640d08a0c85a758f = -2147024882;
LABEL_22:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
    v5 = (const CHAR *)*((_QWORD *)this + 2);
    ppwsz = 0LL;
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v43 = 0LL;
      QueryInterface = punk->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v43) >= 0 )
      {
        v39 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v43 + 24LL))(v43, &v39, 1LL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
    }
    punkSite = 0LL;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&punkSite,
                       &v43);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v7);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                *((_QWORD *)this + 22),
                                                v8,
                                                v7);
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f < 0 )
    {
LABEL_21:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
      v11 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v11);
      goto LABEL_22;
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
        goto LABEL_17;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      if ( *((_QWORD *)this + 2) )
      {
LABEL_17:
        if ( *((_QWORD *)this + 2) >= 0x10000uLL )
        {
          v10 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = v10;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_20;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_20:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_21;
  }
  if ( ContextMenu != -2147024769 )
    return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
  v13 = (const CHAR *)*((_QWORD *)this + 2);
  v38 = 0LL;
  if ( v13 )
    SHStrDupA(v13, &v38);
  v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 23);
  punkSite = 0LL;
  if ( v14 )
  {
    v15 = **v14;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
    v16 = v15(v14, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      v17 = 378LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v16);
LABEL_47:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&v38);
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
  }
  else
  {
    v18 = *((_QWORD *)this + 21);
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
    v16 = v19(v18, 0LL, &BHID_AssociationArray, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      v17 = 382LL;
      goto LABEL_32;
    }
  }
  v20 = punkSite;
  ppwsz = 0LL;
  Release = punkSite->__vftable[2].Release;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
  v22 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPWSTR, GUID *, LPWSTR *))Release)(
          v20,
          35651600LL,
          v38,
          &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
          &ppwsz);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v22);
LABEL_46:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
    goto LABEL_47;
  }
  IUnknown_SetSite((IUnknown *)ppwsz, *((IUnknown **)this + 22));
  v23 = punkSite;
  v43 = 0LL;
  v24 = punkSite->__vftable[2].Release;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  v25 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPWSTR, GUID *, __int64 *))v24)(
          v23,
          35651598LL,
          v38,
          &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
          &v43);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v25);
LABEL_45:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
    goto LABEL_46;
  }
  v26 = ppwsz;
  v37 = 0LL;
  v27 = **(void (__fastcall ***)(LPWSTR, GUID *, __int64 *))ppwsz;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
  v27(v26, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v37);
  v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 24LL))(v37, v43);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v28);
LABEL_44:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    goto LABEL_45;
  }
  v39 = 0LL;
  v29 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v39,
                      &v40);
  v30 = ppwsz;
  v31 = *v29;
  v32 = **(void (__fastcall ***)(LPWSTR, GUID *, __int64 *))ppwsz;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*v29);
  v32(v30, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, v31);
  v33 = (*(__int64 (__fastcall **)(LPWSTR, _QWORD))(*(_QWORD *)v39 + 24LL))(v39, *((_QWORD *)this + 21));
  lambda_c0828ba839c9b98e640d08a0c85a758f = v33;
  if ( v33 < 0 )
  {
    v34 = 403LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    goto LABEL_44;
  }
  CoAllowSetForegroundWindow((IUnknown *)ppwsz, 0LL);
  v33 = (*(__int64 (__fastcall **)(LPWSTR))(*(_QWORD *)ppwsz + 72LL))(ppwsz);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v33;
  if ( v33 < 0 )
  {
    v34 = 410LL;
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
  v35 = v38;
  v38 = 0LL;
  CoTaskMemFree(v35);
  return 0LL;
}
