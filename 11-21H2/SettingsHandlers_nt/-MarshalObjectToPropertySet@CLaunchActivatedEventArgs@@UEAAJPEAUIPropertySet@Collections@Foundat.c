/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180233C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E18EC (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        CLaunchActivatedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, _QWORD **); // rax
  __int64 (__fastcall *v8)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, _QWORD **); // rbx
  int ActivationFactory; // eax
  __int64 v10; // rdx
  HRESULT v11; // eax
  HSTRING v12; // rbx
  __int64 (__fastcall *v13)(char *, HSTRING *); // rbx
  int v14; // eax
  __int64 (__fastcall *v15)(char *, HSTRING *); // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  _QWORD *v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 (__fastcall *v26)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  _QWORD *v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v36; // eax
  __int64 v37; // rbx
  _QWORD *v38; // rdi
  __int64 v39; // rax
  __int64 (__fastcall *v40)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  _BYTE v44[8]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING v45; // [rsp+38h] [rbp-21h] BYREF
  HSTRING v46; // [rsp+40h] [rbp-19h] BYREF
  __int64 v47; // [rsp+48h] [rbp-11h] BYREF
  __int64 v48; // [rsp+50h] [rbp-9h] BYREF
  __int64 v49; // [rsp+58h] [rbp-1h] BYREF
  _QWORD *v50; // [rsp+60h] [rbp+7h] BYREF
  __int64 v51; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  HSTRING string; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 256),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = *(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, _QWORD **))a2;
  v50 = 0LL;
  v51 = 0LL;
  v8 = *v7;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
  ActivationFactory = v8(a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v50);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = 105LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_38:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
    return v5;
  }
  string = 0LL;
  v11 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = string;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v51);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = 106LL;
    goto LABEL_9;
  }
  v13 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 48LL);
  WindowsDeleteString(0LL);
  v45 = 0LL;
  v14 = v13((char *)this - 16, &v45);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v14);
LABEL_37:
    WindowsDeleteString(v45);
    v45 = 0LL;
    goto LABEL_38;
  }
  v15 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 56LL);
  WindowsDeleteString(0LL);
  v46 = 0LL;
  v16 = v15((char *)this - 16, &v46);
  v5 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v16);
LABEL_36:
    WindowsDeleteString(v46);
    v46 = 0LL;
    goto LABEL_37;
  }
  v47 = 0LL;
  v17 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 1) + 48LL))((char *)this - 8, &v47);
  v5 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_16;
  }
  v19 = v51;
  v48 = 0LL;
  v20 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v51 + 144LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v48);
  v21 = v20(v19, v45, &v48);
  v5 = v21;
  if ( v21 < 0 )
  {
    v22 = 120LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v21);
LABEL_21:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v48);
LABEL_16:
    v18 = v47;
    if ( !v47 )
      goto LABEL_36;
LABEL_35:
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    goto LABEL_36;
  }
  v23 = v50;
  v24 = v48;
  v44[0] = 0;
  v25 = *v50;
  string = 0LL;
  v26 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v25 + 80);
  v27 = WindowsCreateStringReference(L"Arguments", 9u, &hstringHeader, &string);
  if ( v27 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
    __debugbreak();
  }
  v21 = v26(v23, string, v24, v44);
  v5 = v21;
  if ( v21 < 0 )
  {
    v22 = 122LL;
    goto LABEL_20;
  }
  v28 = v51;
  v49 = 0LL;
  v29 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v51 + 144LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
  v30 = v29(v28, v46, &v49);
  v5 = v30;
  if ( v30 < 0 )
  {
    v31 = 125LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
    goto LABEL_21;
  }
  v32 = v50;
  v33 = v49;
  v34 = *v50;
  string = 0LL;
  v35 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v34 + 80);
  v36 = WindowsCreateStringReference(L"TileId", 6u, &hstringHeader, &string);
  if ( v36 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v36);
    JUMPOUT(0x180234202LL);
  }
  v30 = v35(v32, string, v33, v44);
  v5 = v30;
  if ( v30 < 0 )
  {
    v31 = 126LL;
    goto LABEL_27;
  }
  v37 = v47;
  if ( v47 )
  {
    v38 = v50;
    v39 = *v50;
    string = 0LL;
    v40 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v39 + 80);
    v41 = WindowsCreateStringReference(L"TileActivatedInfo", 0x11u, &hstringHeader, &string);
    if ( v41 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v41);
      __debugbreak();
    }
    v42 = v40(v38, string, v37, v44);
    v5 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v42);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v48);
      v18 = v47;
      if ( !v47 )
        goto LABEL_36;
      goto LABEL_35;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v48);
  v43 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  WindowsDeleteString(v46);
  v46 = 0LL;
  WindowsDeleteString(v45);
  v45 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
  return 0LL;
}
