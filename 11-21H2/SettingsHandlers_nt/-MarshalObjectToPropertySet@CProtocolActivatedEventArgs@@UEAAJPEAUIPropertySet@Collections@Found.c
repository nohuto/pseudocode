/*
 * XREFs of ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180216230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E1B68 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ?get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180216860 (-get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  int ActivationFactory; // eax
  __int64 v10; // rdx
  HRESULT v11; // eax
  HSTRING v12; // rbx
  int Uri; // eax
  HSTRING Ptr; // rcx
  HRESULT v15; // eax
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  struct Windows::Foundation::IUriRuntimeClass *v18; // rdi
  __int64 v19; // rax
  __int64 (__fastcall *v20)(_QWORD *, HSTRING, struct Windows::Foundation::IUriRuntimeClass *, _BYTE *); // rsi
  HRESULT v21; // eax
  __int64 v22; // rbx
  _QWORD *v23; // rdi
  __int64 v24; // rax
  __int64 (__fastcall *v25)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, HSTRING, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rdx
  _QWORD *v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // rax
  __int64 (__fastcall *v34)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v35; // eax
  _BYTE v36[8]; // [rsp+30h] [rbp-19h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-11h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v38; // [rsp+40h] [rbp-9h] BYREF
  __int64 v39; // [rsp+48h] [rbp-1h] BYREF
  _QWORD *v40; // [rsp+50h] [rbp+7h] BYREF
  __int64 v41; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v42; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this + 6, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = *a2;
  v40 = 0LL;
  v42 = 0LL;
  v8 = *v7;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
  ActivationFactory = v8(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        (__int64 *)&v40);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = 92LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_30:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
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
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v42);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = 93LL;
    goto LABEL_9;
  }
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
  Uri = CProtocolActivatedEventArgs::get_Uri((CProtocolActivatedEventArgs *)&this[-4], &v38);
  v5 = Uri;
  if ( Uri < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)Uri);
LABEL_29:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
    goto LABEL_30;
  }
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
  v39 = 0LL;
  WindowsDeleteString(0LL);
  Ptr = (HSTRING)this[38].Ptr;
  newString = 0LL;
  v15 = WindowsDuplicateString(Ptr, &newString);
  v5 = v15;
  if ( v15 < 0 )
  {
    v16 = 104LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)v15);
LABEL_28:
    WindowsDeleteString(newString);
    newString = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
    goto LABEL_29;
  }
  v17 = v40;
  v18 = v38;
  v36[0] = 0;
  v19 = *v40;
  string = 0LL;
  v20 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, struct Windows::Foundation::IUriRuntimeClass *, _BYTE *))(v19 + 80);
  v21 = WindowsCreateStringReference(L"Uri", 3u, &hstringHeader, &string);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
    __debugbreak();
  }
  v15 = v20(v17, string, v18, v36);
  v5 = v15;
  if ( v15 < 0 )
  {
    v16 = 108LL;
    goto LABEL_14;
  }
  v22 = v39;
  if ( v39 )
  {
    v23 = v40;
    v24 = *v40;
    string = 0LL;
    v25 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v24 + 80);
    v26 = WindowsCreateStringReference(L"Data", 4u, &hstringHeader, &string);
    if ( v26 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
      JUMPOUT(0x180216651LL);
    }
    v15 = v25(v23, string, v22, v36);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 112LL;
      goto LABEL_14;
    }
  }
  v27 = v42;
  v41 = 0LL;
  v28 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v42 + 144LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
  v29 = v28(v27, newString, &v41);
  v5 = v29;
  if ( v29 < 0 )
  {
    v30 = 116LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
    goto LABEL_28;
  }
  v31 = v40;
  v32 = v41;
  v33 = *v40;
  string = 0LL;
  v34 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v33 + 80);
  v35 = WindowsCreateStringReference(L"CallerPackageFamilyName", 0x17u, &hstringHeader, &string);
  if ( v35 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v35);
    __debugbreak();
  }
  v29 = v34(v31, string, v32, v36);
  v5 = v29;
  if ( v29 < 0 )
  {
    v30 = 117LL;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
  WindowsDeleteString(newString);
  newString = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
  return 0LL;
}
