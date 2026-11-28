/*
 * XREFs of _lambda_09b0bc6453cb4877475a3bd52b6f6c33_::operator() @ 0x1801908B8
 * Callers:
 *     ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x18019467C (-_RecoverViews@ComponentUIPlugin@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180026A9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800662A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180148680 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801635D0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018FAC4 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801947A0 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_09b0bc6453cb4877475a3bd52b6f6c33_::operator()(ComponentUIPlugin **a1)
{
  ComponentUIPlugin *v2; // rbx
  char v3; // r14
  int v4; // eax
  int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  ComponentUIPlugin *v12; // rsi
  __int64 (__fastcall *v13)(char *, _QWORD, _QWORD, wil::details **); // rdi
  int v14; // eax
  void *v15; // rdx
  void *v16; // rdx
  void *v17; // rdx
  int v18; // eax
  int v20; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-3Ch] BYREF
  _BYTE v22[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  wil::details *v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-20h] BYREF
  char v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  char v28; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v29; // [rsp+A8h] [rbp+38h] BYREF
  int v30; // [rsp+B0h] [rbp+40h] BYREF
  int v31; // [rsp+B8h] [rbp+48h] BYREF

  v2 = *a1;
  v25[1] = (__int64)v2;
  v3 = 1;
  v26 = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v2 + 48LL))(*(_QWORD *)v2, &v29);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)a1[1] + 32) + 80LL))(
           *((_QWORD *)a1[1] + 32),
           v29,
           v22);
    if ( v5 < 0 )
      goto LABEL_40;
    v23 = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))*a1,
           &v23);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 757LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v6);
LABEL_39:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v23);
      goto LABEL_40;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v23 + 88LL))(
           v23,
           L"CUI_IsShowRequested",
           &v30);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 760LL;
      goto LABEL_27;
    }
    if ( v30 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1[1] + 32) + 120LL))(
             *((_QWORD *)a1[1] + 32),
             v29,
             1LL);
      v5 = v6;
      if ( v6 < 0 )
      {
        v7 = 763LL;
        goto LABEL_27;
      }
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v23 + 88LL))(
           v23,
           L"CUI_IsSuspendable",
           &v31);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 767LL;
      goto LABEL_27;
    }
    v8 = 1LL;
    if ( !v31 )
      v8 = (unsigned int)(v30 != 0) + 3;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)*a1 + 344LL))(*(_QWORD *)*a1, v8);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 776LL;
      goto LABEL_27;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v23 + 88LL))(
           v23,
           L"CUI_DialogsEnabled",
           &v20);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 780LL;
      goto LABEL_27;
    }
    LOBYTE(v9) = v20 != 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1[1] + 32) + 160LL))(
           *((_QWORD *)a1[1] + 32),
           v29,
           v9);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 781LL;
      goto LABEL_27;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v23 + 88LL))(
           v23,
           L"CUI_HostRights",
           &v21);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 785LL;
      goto LABEL_27;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)a1[1] + 32) + 168LL))(
           *((_QWORD *)a1[1] + 32),
           v29,
           3LL,
           v21);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 787LL;
      goto LABEL_27;
    }
    v6 = ComponentUIPlugin::_RegisterForWindowReadiness(
           a1[1],
           *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*a1);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 789LL;
      goto LABEL_27;
    }
    v25[0] = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))*a1,
            v25);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25[0] + 72LL))(v25[0], &v28);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( v28 )
        {
          v24 = 0LL;
          v12 = a1[1];
          v13 = *(__int64 (__fastcall **)(char *, _QWORD, _QWORD, wil::details **))(*((_QWORD *)v12 + 15) + 24LL);
          _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
            &v24,
            0LL);
          v14 = v13((char *)v12 + 120, v29, 0LL, &v24);
          v5 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x320,
              (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
              (const char *)(unsigned int)v14);
            __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
              &v24,
              v16);
            goto LABEL_38;
          }
          wil::details::SetEvent(v24, v15);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
            &v24,
            v17);
        }
        v3 = 0;
        v5 = 0;
        goto LABEL_38;
      }
      v11 = 796LL;
    }
    else
    {
      v11 = 795LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v10);
LABEL_38:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E0,
    (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v4);
LABEL_40:
  if ( v3 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v2 + 344LL))(*(_QWORD *)v2, 0LL);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DC,
        (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v18);
  }
  return (unsigned int)v5;
}
