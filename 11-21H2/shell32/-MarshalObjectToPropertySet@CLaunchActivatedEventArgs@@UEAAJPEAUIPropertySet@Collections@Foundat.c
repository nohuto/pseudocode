/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1805E2600
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D204 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1805E1594 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        CLaunchActivatedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rdi
  __int64 *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 (__fastcall *v12)(char *, HSTRING *); // rbx
  int v13; // eax
  __int64 (__fastcall *v14)(char *, HSTRING *); // rbx
  int v15; // eax
  __int64 v16; // rax
  __int64 (__fastcall *v17)(char *, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING, __int64 *); // rsi
  __int64 *v21; // rdi
  int v22; // eax
  __int64 v23; // rdx
  _QWORD *v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 (__fastcall *v27)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING, __int64 *); // rsi
  __int64 *v30; // rdi
  int v31; // eax
  __int64 v32; // rdx
  _QWORD *v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 (__fastcall *v36)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v37; // rdi
  _QWORD *v38; // rbx
  __int64 v39; // rax
  __int64 (__fastcall *v40)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  _BYTE v42[8]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v43; // [rsp+38h] [rbp-31h] BYREF
  __int64 v44; // [rsp+40h] [rbp-29h] BYREF
  HSTRING string; // [rsp+48h] [rbp-21h] BYREF
  HSTRING v46; // [rsp+50h] [rbp-19h] BYREF
  __int64 v47; // [rsp+58h] [rbp-11h] BYREF
  __int64 v48; // [rsp+60h] [rbp-9h] BYREF
  __int64 v49; // [rsp+68h] [rbp-1h] BYREF
  __int64 v50; // [rsp+70h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v52; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 256),
         a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a2;
    v43 = 0LL;
    v47 = 0LL;
    v7 = *v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v43, &v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(v8);
    v9 = v7(a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 105LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v9);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v43);
      return v5;
    }
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v47, &v50);
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v52,
           v11);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 106LL;
      goto LABEL_7;
    }
    v12 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 48LL);
    WindowsDeleteString(0LL);
    v46 = 0LL;
    v13 = v12((char *)this - 16, &v46);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v13);
LABEL_32:
      WindowsDeleteString(v46);
      v46 = 0LL;
      goto LABEL_33;
    }
    v14 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v15 = v14((char *)this - 16, &string);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v15);
LABEL_31:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_32;
    }
    v16 = *((_QWORD *)this - 1);
    v44 = 0LL;
    v17 = *(__int64 (__fastcall **)(char *, __int64 *))(v16 + 48);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v44);
    v18 = v17((char *)this - 8, &v44);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v18);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v44);
      goto LABEL_31;
    }
    v19 = v47;
    v49 = 0LL;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v47 + 144LL);
    v21 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v49, &v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(v21);
    v22 = v20(v19, v46, v21);
    v5 = v22;
    if ( v22 < 0 )
    {
      v23 = 120LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v22);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(&v49);
      goto LABEL_30;
    }
    v24 = v43;
    v25 = v49;
    v42[0] = 0;
    v26 = *v43;
    v52 = 0LL;
    v27 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v26 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Arguments", 0xAu, 9u);
    v22 = v27(v24, v52, v25, v42);
    v5 = v22;
    if ( v22 < 0 )
    {
      v23 = 122LL;
      goto LABEL_18;
    }
    v28 = v47;
    v48 = 0LL;
    v29 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v47 + 144LL);
    v30 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v48, &v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(v30);
    v31 = v29(v28, string, v30);
    v5 = v31;
    if ( v31 >= 0 )
    {
      v33 = v43;
      v34 = v48;
      v35 = *v43;
      v52 = 0LL;
      v36 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v35 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TileId", 7u, 6u);
      v31 = v36(v33, v52, v34, v42);
      v5 = v31;
      if ( v31 >= 0 )
      {
        v37 = v44;
        if ( !v44
          || (v38 = v43,
              v39 = *v43,
              v52 = 0LL,
              v40 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v39 + 80),
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"TileActivatedInfo",
                0x12u,
                0x11u),
              v31 = v40(v38, v52, v37, v42),
              v5 = v31,
              v31 >= 0) )
        {
          v5 = 0;
          goto LABEL_28;
        }
        v32 = 130LL;
      }
      else
      {
        v32 = 126LL;
      }
    }
    else
    {
      v32 = 125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v31);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(&v48);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
