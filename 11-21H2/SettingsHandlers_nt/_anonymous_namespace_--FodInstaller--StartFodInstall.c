/*
 * XREFs of _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x180081F74
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x180080FAC (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800201C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081C70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHand.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081DB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@U.c)
 *     _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x180081F50 (_anonymous_namespace_--FodProgressHandler--RuntimeClassInitialize.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 *__fastcall anonymous_namespace_::FodInstaller::StartFodInstall(__int64 *a1)
{
  HWND ForegroundWindow; // rbx
  int v3; // edi
  int Object; // eax
  char *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rdi
  signed __int64 v8; // rcx
  bool v9; // zf
  signed __int64 v10; // rax
  signed __int32 v11; // eax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  int v17; // [rsp+28h] [rbp-E0h]
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h]
  __int64 *v21; // [rsp+68h] [rbp-A0h]
  _QWORD *v22; // [rsp+70h] [rbp-98h]
  int pBindOptions_4; // [rsp+78h] [rbp-90h] BYREF
  __int128 pBindOptions_8; // [rsp+7Ch] [rbp-8Ch]
  int v25; // [rsp+8Ch] [rbp-7Ch]
  __int128 v26; // [rsp+90h] [rbp-78h]
  HWND v27; // [rsp+A0h] [rbp-68h]
  OLECHAR sz[56]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszName[304]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v21 = a1;
  ForegroundWindow = GetForegroundWindow();
  ppv = 0LL;
  v3 = -2147024882;
  if ( StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, sz, 50) )
  {
    Object = StringCchPrintfW((wchar_t *)pszName, 300LL, L"Elevation:Administrator!new:%s", sz);
    if ( Object >= 0 )
    {
      pBindOptions_8 = 0LL;
      v26 = 0LL;
      pBindOptions_4 = 48;
      v27 = ForegroundWindow;
      v25 = 4;
      Object = CoGetObject(pszName, (BIND_OPTS *)&pBindOptions_4, &GUID_fe3ccccc_f5b9_4b61_86b8_697908ad690f, &ppv);
    }
  }
  else
  {
    Object = -2147024882;
  }
  if ( Object < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      256LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)Object,
      v17);
  *a1 = 0LL;
  v5 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v19 = (__int64)v5;
  if ( v5 )
  {
    v7 = v5 + 32;
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v5 + 32));
    v6[9] = 1LL;
    *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable';
    v6[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `ICbsUIHandler8'};
    v6[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ICbsUIHandler,Microsoft::WRL::FtmBase>'};
    v6[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `ICbsUIHandler'};
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v6 = off_180257BB0;
    v6[1] = off_180257B60;
    v6[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ICbsUIHandler,Microsoft::WRL::FtmBase>'};
    v6[3] = off_180257B20;
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v6[10] = 0LL;
    *((_BYTE *)v6 + 88) = 0;
    v22 = v6;
    v19 = 0LL;
    v3 = anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize();
    if ( v3 >= 0 )
    {
      v8 = v6[9];
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != 0x7FFFFFFF )
        {
          v10 = _InterlockedCompareExchange64(v6 + 9, v8 + 1, v8);
          v9 = v8 == v10;
          v8 = v10;
          if ( !v9 )
            continue;
        }
        goto LABEL_18;
      }
      do
        v11 = *(_DWORD *)(2 * v8 + 0x10);
      while ( v11 != 0x7FFFFFFF
           && v11 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v8 + 16), v11 + 1, v11) );
LABEL_18:
      *a1 = (__int64)v6;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v6);
      v3 = 0;
    }
    else
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v6);
    }
  }
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      259LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v3,
      v17);
  v19 = 0LL;
  v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::QueryInterface(
          *a1,
          &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed,
          &v19);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6136LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v12,
      v17);
  pv = 0LL;
  v13 = *(_QWORD *)ppv;
  pv = 0LL;
  v14 = v19;
  v15 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, const wchar_t *))(v13 + 32))(
          ppv,
          L"Settings.Narrator",
          0LL,
          L"Accessibility.Braille");
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      263LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v15,
      1);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return a1;
}
