/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E1B68
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E18EC (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180216230 (-MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Found.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E09A0 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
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
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 (__fastcall *v23)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v24; // eax
  __int64 v25; // rbx
  _QWORD *v26; // rdi
  __int64 v27; // rax
  __int64 (__fastcall *v28)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rdx
  _QWORD *v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 (__fastcall *v37)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, __int64, __int64 *); // rdi
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rdx
  _QWORD *v44; // rbx
  __int64 v45; // rdi
  __int64 v46; // rax
  __int64 (__fastcall *v47)(_QWORD *, HSTRING, __int64, _BYTE *); // rsi
  HRESULT v48; // eax
  _BYTE v49[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v50; // [rsp+38h] [rbp-31h] BYREF
  __int64 v51; // [rsp+40h] [rbp-29h] BYREF
  __int64 v52; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v53; // [rsp+50h] [rbp-19h] BYREF
  __int64 v54; // [rsp+58h] [rbp-11h] BYREF
  __int64 v55; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v56; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  HSTRING string; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v59; // [rsp+90h] [rbp+27h] BYREF
  char v60; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21F,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = *a2;
  v53 = 0LL;
  v54 = 0LL;
  v8 = *v7;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v53);
  ActivationFactory = v8(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        (__int64 *)&v53);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = 548LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_42:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v53);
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
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v54);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v54);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = 549LL;
    goto LABEL_9;
  }
  v56 = 0;
  ActivationFactory = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[19].Ptr + 6))(this + 19, &v56);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v10 = 552LL;
    goto LABEL_9;
  }
  v50 = 0LL;
  v13 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)this[20].Ptr + 6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
  v14 = v13(this + 20, &v50);
  v5 = v14;
  if ( v14 < 0 )
  {
    v15 = 555LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v14);
LABEL_41:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
    goto LABEL_42;
  }
  v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))this[21].Ptr + 8))(this + 21, &v59);
  v5 = v14;
  if ( v14 < 0 )
  {
    v15 = 558LL;
    goto LABEL_14;
  }
  v16 = v54;
  v51 = 0LL;
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v54 + 80LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
  v18 = v17(v16, v56, &v51);
  v5 = v18;
  if ( v18 < 0 )
  {
    v19 = 562LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v18);
LABEL_40:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
    goto LABEL_41;
  }
  v20 = v53;
  v21 = v51;
  v49[0] = 0;
  v22 = *v53;
  string = 0LL;
  v23 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v22 + 80);
  v24 = WindowsCreateStringReference(L"CurrentlyShownApplicationViewId", 0x1Fu, &hstringHeader, &string);
  if ( v24 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24);
    __debugbreak();
  }
  v18 = v23(v20, string, v21, v49);
  v5 = v18;
  if ( v18 < 0 )
  {
    v19 = 564LL;
    goto LABEL_19;
  }
  v25 = v50;
  if ( v50 )
  {
    v26 = v53;
    v27 = *v53;
    string = 0LL;
    v28 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v27 + 80);
    v29 = WindowsCreateStringReference(L"ViewSwitcher", 0xCu, &hstringHeader, &string);
    if ( v29 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29);
      __debugbreak();
    }
    v18 = v28(v26, string, v25, v49);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 568LL;
      goto LABEL_19;
    }
  }
  v30 = v54;
  v52 = 0LL;
  v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v54 + 104LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v52);
  v32 = v31(v30, v59, &v52);
  v5 = v32;
  if ( v32 < 0 )
  {
    v33 = 572LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v32);
LABEL_39:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v52);
    goto LABEL_40;
  }
  v34 = v53;
  v35 = v52;
  v36 = *v53;
  string = 0LL;
  v37 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v36 + 80);
  v38 = WindowsCreateStringReference(L"MultiView:AamActivationId", 0x19u, &hstringHeader, &string);
  if ( v38 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v38);
    JUMPOUT(0x1801E20B4LL);
  }
  v32 = v37(v34, string, v35, v49);
  v5 = v32;
  if ( v32 < 0 )
  {
    v33 = 573LL;
    goto LABEL_29;
  }
  v39 = v54;
  v55 = 0LL;
  v40 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v54 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v55);
  LOBYTE(v41) = v60;
  v42 = v40(v39, v41, &v55);
  v5 = v42;
  if ( v42 < 0 )
  {
    v43 = 576LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v42);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v55);
    goto LABEL_39;
  }
  v44 = v53;
  v45 = v55;
  v46 = *v53;
  string = 0LL;
  v47 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, _BYTE *))(v46 + 80);
  v48 = WindowsCreateStringReference(L"IsApplicationMultiviewActivationPolicyEnabled", 0x2Du, &hstringHeader, &string);
  if ( v48 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v48);
    __debugbreak();
  }
  v42 = v47(v44, string, v45, v49);
  v5 = v42;
  if ( v42 < 0 )
  {
    v43 = 577LL;
    goto LABEL_38;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v55);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v52);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v54);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v53);
  return 0LL;
}
