/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18011BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180400B48 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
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
  int ActivationFactory; // eax
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(char *, HSTRING *); // rbx
  int v14; // eax
  __int64 (__fastcall *v15)(char *, HSTRING *); // rbx
  int v16; // eax
  __int64 v17; // rax
  __int64 (__fastcall *v18)(char *, __int64 *); // rbx
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  _QWORD *v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 (__fastcall *v27)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  _QWORD *v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v36; // rdi
  _QWORD *v37; // rbx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  _BYTE v41[8]; // [rsp+30h] [rbp-39h] BYREF
  HSTRING string; // [rsp+38h] [rbp-31h] BYREF
  HSTRING v43; // [rsp+40h] [rbp-29h] BYREF
  __int64 v44; // [rsp+48h] [rbp-21h] BYREF
  __int64 v45; // [rsp+50h] [rbp-19h] BYREF
  __int64 v46; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v47; // [rsp+60h] [rbp-9h] BYREF
  __int64 v48; // [rsp+68h] [rbp-1h] BYREF
  __int64 v49; // [rsp+70h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v51; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 256),
         a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a2;
    v47 = 0LL;
    v48 = 0LL;
    v7 = *v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v47,
                       &v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    ActivationFactory = v7(a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 105LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      return v5;
    }
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v48,
                        &v49);
    v51 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v12 = v51;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    ActivationFactory = RoGetActivationFactory(v12, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v11);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 106LL;
      goto LABEL_7;
    }
    v13 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = v13((char *)this - 16, &string);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v14);
LABEL_10:
      WindowsDeleteString(string);
LABEL_32:
      string = 0LL;
      goto LABEL_33;
    }
    v15 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 56LL);
    WindowsDeleteString(0LL);
    v43 = 0LL;
    v16 = v15((char *)this - 16, &v43);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v16);
LABEL_13:
      WindowsDeleteString(v43);
      v43 = 0LL;
      goto LABEL_10;
    }
    v17 = *((_QWORD *)this - 1);
    v44 = 0LL;
    v18 = *(__int64 (__fastcall **)(char *, __int64 *))(v17 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v19 = v18((char *)this - 8, &v44);
    v5 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v19);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_13;
    }
    v20 = v48;
    v45 = 0LL;
    v21 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v48 + 144LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
    v22 = v21(v20, string, &v45);
    v5 = v22;
    if ( v22 >= 0 )
    {
      v24 = v47;
      v25 = v45;
      v41[0] = 0;
      v26 = *v47;
      v51 = 0LL;
      v27 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v26 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Arguments", 0xAu, 9u);
      v22 = v27(v24, v51, v25, v41);
      v5 = v22;
      if ( v22 >= 0 )
      {
        v28 = v48;
        v46 = 0LL;
        v29 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v48 + 144LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
        v30 = v29(v28, v43, &v46);
        v5 = v30;
        if ( v30 >= 0 )
        {
          v32 = v47;
          v33 = v46;
          v34 = *v47;
          v51 = 0LL;
          v35 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v34 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TileId", 7u, 6u);
          v30 = v35(v32, v51, v33, v41);
          v5 = v30;
          if ( v30 >= 0 )
          {
            v36 = v44;
            if ( !v44
              || (v37 = v47,
                  v38 = *v47,
                  v51 = 0LL,
                  v39 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v38 + 80),
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &hstringHeader,
                    L"TileActivatedInfo",
                    0x12u,
                    0x11u),
                  v30 = v39(v37, v51, v36, v41),
                  v5 = v30,
                  v30 >= 0) )
            {
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
              WindowsDeleteString(v43);
              v43 = 0LL;
              WindowsDeleteString(string);
              v5 = 0;
              goto LABEL_32;
            }
            v31 = 130LL;
          }
          else
          {
            v31 = 126LL;
          }
        }
        else
        {
          v31 = 125LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
        goto LABEL_20;
      }
      v23 = 122LL;
    }
    else
    {
      v23 = 120LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v22);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
