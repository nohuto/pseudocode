/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035FF54
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x180360590 (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012F8CC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x18035F0A8 (--$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 *     ??$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEAPEAVEDPNotificationHost@@@Z @ 0x18035F11C (--$Make@VEDPPopupCommand@@HPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEDPPo.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18035F940 (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateDialog(__int64 a1, int a2, const unsigned __int16 *a3)
{
  char v6; // r12
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v16; // rdi
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdi
  DirectUI::Element *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  __int64 v37; // rdx
  struct DirectUI::DUIXmlParser *v39; // [rsp+30h] [rbp-50h] BYREF
  DirectUI::Element *v40; // [rsp+38h] [rbp-48h] BYREF
  DirectUI::Element *v41; // [rsp+40h] [rbp-40h] BYREF
  __int64 v42; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v43[2]; // [rsp+50h] [rbp-30h] BYREF
  WCHAR *v44[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v46; // [rsp+C8h] [rbp+48h] BYREF
  DirectUI::Element *v47; // [rsp+D8h] [rbp+58h] BYREF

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
  memset(v44, 0, 24);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v44,
         (HINSTANCE)&_ImageBase,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)(a1 + 152) + 32LL))(*(_QWORD *)(a1 + 152), v44[0]);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 146LL;
      goto LABEL_13;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)(a1 + 152) + 256LL))(
           *(_QWORD *)(a1 + 152),
           v44[0],
           0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 147LL;
      goto LABEL_13;
    }
    v39 = 0LL;
    v8 = DirectUI::DUIXmlParser::Create(&v39, 0LL, 0LL, 0LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 150LL;
      goto LABEL_13;
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResource(v39, 0x308Fu, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v11);
LABEL_70:
      DirectUI::DUIXmlParser::Destroy(v39);
      goto LABEL_71;
    }
    v47 = 0LL;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v47);
    v12 = DirectUI::DUIXmlParser::CreateElement(v39, L"edpmain", 0LL, 0LL, 0LL, &v47);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v12);
LABEL_69:
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v47);
      goto LABEL_70;
    }
    v40 = 0LL;
    v13 = v47;
    v14 = StrToID(L"ModalElement");
    Descendent = DirectUI::Element::FindDescendent(v13, v14);
    v16 = Descendent;
    if ( !Descendent )
    {
      v20 = 162LL;
      goto LABEL_65;
    }
    DirectUI::Element::AddRef(Descendent);
    v41 = 0LL;
    v40 = v16;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v41);
    v17 = v47;
    v18 = StrToID(L"LearnMoreLink");
    v19 = DirectUI::Element::FindDescendent(v17, v18);
    if ( !v19 )
    {
      v20 = 166LL;
LABEL_65:
      v9 = -2147467259;
      goto LABEL_66;
    }
    v21 = DirectUI::Element::AddListener(v19, (struct DirectUI::IElementListener *)(a1 + 136));
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v20 = 167LL;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)v22);
      goto LABEL_68;
    }
    if ( a3 && *a3 )
    {
      v23 = DirectUI::Element::SetContentString(v16, a3);
      v9 = v23;
      if ( v23 < 0 )
      {
        v22 = (unsigned int)v23;
        v20 = 178LL;
        goto LABEL_67;
      }
      v24 = DirectUI::Element::SetAccValue(v16, a3);
      v9 = v24;
      if ( v24 < 0 )
      {
        v22 = (unsigned int)v24;
        v20 = 179LL;
        goto LABEL_67;
      }
    }
    else
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              v44,
              (HINSTANCE)&_ImageBase,
              v6 != 0 ? 12402 : 12412);
      v9 = v25;
      if ( v25 < 0 )
      {
        v22 = (unsigned int)v25;
        v20 = 172LL;
        goto LABEL_67;
      }
      v26 = DirectUI::Element::SetContentString(v16, (const unsigned __int16 *)v44[0]);
      v9 = v26;
      if ( v26 < 0 )
      {
        v22 = (unsigned int)v26;
        v20 = 173LL;
        goto LABEL_67;
      }
      v27 = DirectUI::Element::SetAccValue(v16, (const unsigned __int16 *)v44[0]);
      v9 = v27;
      if ( v27 < 0 )
      {
        v22 = (unsigned int)v27;
        v20 = 174LL;
        goto LABEL_67;
      }
    }
    v28 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 152) + 344LL))(
            *(_QWORD *)(a1 + 152),
            v47);
    v9 = v28;
    if ( v28 < 0 )
    {
      v22 = (unsigned int)v28;
      v20 = 182LL;
      goto LABEL_67;
    }
    if ( v6 )
      v29 = (a2 != 3) + 12423;
    else
      v29 = 12422;
    v46 = v29;
    v41 = (DirectUI::Element *)a1;
    Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
      &v42,
      (unsigned int *)&v46,
      &v41);
    v30 = v42;
    if ( !v42 )
    {
      v9 = -2147024882;
      v20 = 191LL;
LABEL_66:
      v22 = v9;
      goto LABEL_67;
    }
    if ( v6 )
    {
      v42 = a1;
      v46 = 12421;
      Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost *>(&v41, (unsigned int *)&v46, &v42);
      v31 = v41;
      if ( !v41 )
      {
        v9 = -2147024882;
        v32 = 197LL;
        v33 = 2147942414LL;
        goto LABEL_52;
      }
      v34 = *(_QWORD *)(a1 + 152);
      v43[0] = v41;
      v43[1] = v30;
      v35 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v34 + 64LL))(v34, 2LL, v43);
      v9 = v35;
      if ( v35 < 0 )
      {
        v32 = 200LL;
LABEL_51:
        v33 = (unsigned int)v35;
LABEL_52:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (const char *)v33);
        if ( v31 )
          (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v31 + 16LL))(v31);
        goto LABEL_56;
      }
      v35 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 152) + 88LL))(*(_QWORD *)(a1 + 152), 1LL);
      v9 = v35;
      if ( v35 < 0 )
      {
        v32 = 203LL;
        goto LABEL_51;
      }
      v35 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 152) + 120LL))(*(_QWORD *)(a1 + 152), 1LL);
      v9 = v35;
      if ( v35 < 0 )
      {
        v32 = 204LL;
        goto LABEL_51;
      }
      (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v31 + 16LL))(v31);
      goto LABEL_55;
    }
    v36 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 152) + 64LL))(
            *(_QWORD *)(a1 + 152),
            1LL,
            &v42);
    v9 = v36;
    if ( v36 >= 0 )
    {
      v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 88LL))(*(_QWORD *)(a1 + 152), 0LL);
      v9 = v36;
      if ( v36 >= 0 )
      {
        v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 120LL))(*(_QWORD *)(a1 + 152), 0LL);
        v9 = v36;
        if ( v36 >= 0 )
        {
LABEL_55:
          v9 = 0;
LABEL_56:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
LABEL_68:
          Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v40);
          goto LABEL_69;
        }
        v37 = 213LL;
      }
      else
      {
        v37 = 212LL;
      }
    }
    else
    {
      v37 = 209LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v36);
    goto LABEL_56;
  }
  v10 = 144LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)(unsigned int)v8);
LABEL_71:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
  return v9;
}
