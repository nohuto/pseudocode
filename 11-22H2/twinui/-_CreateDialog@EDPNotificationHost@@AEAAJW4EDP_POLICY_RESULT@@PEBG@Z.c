/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035B094
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035B7CC (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015DC2C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x18035A178 (--$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 *     ??$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEAPEAVEDPNotificationHost@@@Z @ 0x18035A1EC (--$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEDPPo.c)
 *     wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___ @ 0x18035A500 (wil--details--ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___--_ScopeExitFn__lambda_1b97.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18035AA60 (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateDialog(DirectUI::Element *a1, int a2, const unsigned __int16 *a3)
{
  char v6; // r15
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v16; // rbx
  DirectUI::Element *v17; // rdi
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // r8
  __int64 v20; // rdx
  int v21; // edi
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // r9
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // r9
  DirectUI::Element *v31; // rbx
  _QWORD *v32; // rcx
  int v33; // r14d
  __int64 v34; // rdx
  int v35; // eax
  unsigned int v36; // esi
  _QWORD *v37; // rcx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  DirectUI::Element *v42; // [rsp+30h] [rbp-39h] BYREF
  struct DirectUI::DUIXmlParser **v43; // [rsp+38h] [rbp-31h] BYREF
  char v44; // [rsp+40h] [rbp-29h]
  __int64 v45; // [rsp+48h] [rbp-21h] BYREF
  DirectUI::Element *v46; // [rsp+50h] [rbp-19h] BYREF
  struct DirectUI::DUIXmlParser *v47; // [rsp+58h] [rbp-11h] BYREF
  __int64 v48; // [rsp+60h] [rbp-9h] BYREF
  WCHAR *v49[3]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v50[8]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v52; // [rsp+D8h] [rbp+6Fh] BYREF
  DirectUI::Element *v53; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    v6 = 1;
    v7 = 12401LL;
    if ( a2 != 3 )
      v7 = 12403LL;
  }
  else
  {
    v6 = 0;
    v7 = 12411LL;
  }
  memset(v49, 0, sizeof(v49));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v49,
         (HINSTANCE)&_ImageBase,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 144LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_74;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, WCHAR *))(**((_QWORD **)a1 + 19) + 32LL))(*((_QWORD **)a1 + 19), v49[0]);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 146LL;
    goto LABEL_9;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, WCHAR *, _QWORD))(**((_QWORD **)a1 + 19) + 256LL))(
         *((_QWORD **)a1 + 19),
         v49[0],
         0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 147LL;
    goto LABEL_9;
  }
  v47 = 0LL;
  v8 = DirectUI::DUIXmlParser::Create(&v47, 0LL, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 150LL;
    goto LABEL_9;
  }
  v43 = &v47;
  v44 = 1;
  v11 = DirectUI::DUIXmlParser::SetXMLFromResource(v47, 0x308Fu, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v11);
LABEL_73:
    wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___((__int64)&v43);
    goto LABEL_74;
  }
  v53 = 0LL;
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v53);
  v12 = DirectUI::DUIXmlParser::CreateElement(v47, L"edpmain", 0LL, 0LL, 0LL, &v53);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v12);
LABEL_72:
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v53);
    goto LABEL_73;
  }
  v13 = v53;
  v42 = 0LL;
  v14 = StrToID(L"ModalElement");
  Descendent = DirectUI::Element::FindDescendent(v13, v14);
  v16 = Descendent;
  if ( !Descendent )
  {
    v20 = 162LL;
    goto LABEL_69;
  }
  DirectUI::Element::AddRef(Descendent);
  v46 = 0LL;
  v42 = v16;
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v46);
  v17 = v53;
  v18 = StrToID(L"LearnMoreLink");
  v19 = DirectUI::Element::FindDescendent(v17, v18);
  if ( !v19 )
  {
    v20 = 166LL;
LABEL_69:
    v9 = -2147467259;
    v24 = 2147500037LL;
    goto LABEL_70;
  }
  v21 = DirectUI::Element::AddListener(
          v19,
          (struct DirectUI::IElementListener *)(((unsigned __int64)a1 + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  if ( v21 < 0 )
  {
    v22 = 167LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v53);
    wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___((__int64)&v43);
    v9 = v21;
    goto LABEL_74;
  }
  if ( a3 && *a3 )
  {
    v21 = DirectUI::Element::SetContentString(v16, a3);
    if ( v21 < 0 )
    {
      v22 = 178LL;
      goto LABEL_23;
    }
    v23 = DirectUI::Element::SetAccValue(v16, a3);
    v9 = v23;
    if ( v23 < 0 )
    {
      v24 = (unsigned int)v23;
      v20 = 179LL;
LABEL_70:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)v24);
      goto LABEL_71;
    }
  }
  else
  {
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            v49,
            (HINSTANCE)&_ImageBase,
            v6 != 0 ? 12402 : 12412);
    if ( v21 < 0 )
    {
      v22 = 172LL;
      goto LABEL_23;
    }
    v21 = DirectUI::Element::SetContentString(v16, (const unsigned __int16 *)v49[0]);
    if ( v21 < 0 )
    {
      v22 = 173LL;
      goto LABEL_23;
    }
    v25 = DirectUI::Element::SetAccValue(v16, (const unsigned __int16 *)v49[0]);
    v9 = v25;
    if ( v25 < 0 )
    {
      v24 = (unsigned int)v25;
      v20 = 174LL;
      goto LABEL_70;
    }
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD *, DirectUI::Element *))(**((_QWORD **)a1 + 19) + 352LL))(
          *((_QWORD **)a1 + 19),
          v53);
  v9 = v26;
  if ( v26 < 0 )
  {
    v24 = (unsigned int)v26;
    v20 = 182LL;
    goto LABEL_70;
  }
  if ( v6 )
    v27 = (a2 != 3) + 12423;
  else
    v27 = 12422;
  v52 = v27;
  v46 = a1;
  Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
    &v45,
    (unsigned int *)&v52,
    &v46);
  v28 = v45;
  if ( !v45 )
  {
    v9 = -2147024882;
    v29 = 191LL;
    v30 = 2147942414LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v30);
LABEL_44:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v45);
LABEL_71:
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v42);
    goto LABEL_72;
  }
  if ( v6 )
  {
    v48 = (__int64)a1;
    v52 = 12421;
    Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost *>(&v46, (unsigned int *)&v52, &v48);
    v31 = v46;
    if ( !v46 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v46);
      goto LABEL_44;
    }
    v32 = (_QWORD *)*((_QWORD *)a1 + 19);
    v50[0] = v46;
    v50[1] = v28;
    v33 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))(*v32 + 64LL))(v32, 2LL, v50);
    if ( v33 < 0 )
    {
      v34 = 200LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v33);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v46);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v45);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v42);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v53);
      wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___((__int64)&v43);
      v9 = v33;
      goto LABEL_74;
    }
    v33 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 19) + 88LL))(*((_QWORD **)a1 + 19), 1LL);
    if ( v33 < 0 )
    {
      v34 = 203LL;
      goto LABEL_50;
    }
    v35 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 19) + 120LL))(*((_QWORD **)a1 + 19), 1LL);
    v36 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v35);
      if ( v31 )
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v31 + 16LL))(v31);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v45);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v42);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v53);
      wil::details::ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___::_ScopeExitFn__lambda_1b978b6e00b2a9d78cc1d5254eda3c02___((__int64)&v43);
      v9 = v36;
      goto LABEL_74;
    }
    if ( v31 )
      (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  else
  {
    v37 = (_QWORD *)*((_QWORD *)a1 + 19);
    v48 = v45;
    v38 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64 *))(*v37 + 64LL))(v37, 1LL, &v48);
    v9 = v38;
    if ( v38 < 0 )
    {
      v30 = (unsigned int)v38;
      v29 = 209LL;
      goto LABEL_43;
    }
    v39 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)a1 + 19) + 88LL))(*((_QWORD **)a1 + 19), 0LL);
    v9 = v39;
    if ( v39 < 0 )
    {
      v30 = (unsigned int)v39;
      v29 = 212LL;
      goto LABEL_43;
    }
    v40 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)a1 + 19) + 120LL))(*((_QWORD **)a1 + 19), 0LL);
    v9 = v40;
    if ( v40 < 0 )
    {
      v30 = (unsigned int)v40;
      v29 = 213LL;
      goto LABEL_43;
    }
  }
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v53);
  DirectUI::DUIXmlParser::Destroy(v47);
  v9 = 0;
LABEL_74:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v49);
  return v9;
}
