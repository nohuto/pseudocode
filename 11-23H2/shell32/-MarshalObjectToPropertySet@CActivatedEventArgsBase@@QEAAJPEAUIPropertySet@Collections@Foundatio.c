/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18068DC14
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18068E748 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800401F0 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180056A60 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18005D870 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?close@?$close_invoke_helper@$00P6AXPEAU_RTL_SRWLOCK@@@Z$1?ReleaseSRWLockShared@@YAX0@ZPEAU1@@details@wil@@SAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800FD048 (-close@-$close_invoke_helper@$00P6AXPEAU_RTL_SRWLOCK@@@Z$1-ReleaseSRWLockShared@@YAX0@ZPEAU1@@de.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18024E0D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18024E0D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rdi
  __int64 *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 *v9; // rbx
  unsigned int Ptr; // r14d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rsi
  __int64 *v13; // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v18; // rdi
  unsigned int Ptr_high; // r14d
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 *); // rsi
  __int64 *v22; // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, PVOID, __int64 *); // rsi
  __int64 *v30; // rdi
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v35; // rdi
  PVOID v36; // rsi
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64, PVOID, _BYTE *); // rdi
  PVOID v39; // rsi
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64, PVOID, _BYTE *); // rdi
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, __int64, __int64 *); // rsi
  __int64 *v44; // rdi
  __int64 v45; // rdx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v50; // rdi
  __int64 v51; // rbx
  __int64 (__fastcall *v52)(__int64, __int64, __int64 *); // rsi
  __int64 *v53; // rdi
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rbx
  __int64 (__fastcall *v58)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v59; // rdi
  __int64 v60; // rbx
  __int64 (__fastcall *v61)(__int64, __int64, __int64 *); // rsi
  __int64 *v62; // rdi
  __int64 v63; // rdx
  int v64; // eax
  __int64 v65; // rdx
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v68; // rdi
  __int64 v69; // rbx
  __int64 (__fastcall *v70)(__int64, PVOID, __int64 *); // rsi
  __int64 *v71; // rdi
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rbx
  __int64 (__fastcall *v75)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v76; // rdi
  __int64 v77; // rbx
  __int64 (__fastcall *v78)(__int64, HSTRING_HEADER *, __int64 *); // rsi
  __int64 *v79; // rdi
  int v80; // eax
  __int64 v81; // rdx
  __int64 v82; // rbx
  __int64 (__fastcall *v83)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v84; // rdi
  _BYTE v86[8]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v87; // [rsp+38h] [rbp-61h] BYREF
  RTL_SRWLOCK *v88; // [rsp+40h] [rbp-59h] BYREF
  __int64 v89; // [rsp+48h] [rbp-51h] BYREF
  __int64 v90; // [rsp+50h] [rbp-49h] BYREF
  __int64 v91; // [rsp+58h] [rbp-41h] BYREF
  __int64 v92; // [rsp+60h] [rbp-39h] BYREF
  __int64 v93; // [rsp+68h] [rbp-31h] BYREF
  __int64 v94; // [rsp+70h] [rbp-29h] BYREF
  __int64 v95; // [rsp+78h] [rbp-21h] BYREF
  __int64 v96; // [rsp+80h] [rbp-19h] BYREF
  __int64 v97; // [rsp+88h] [rbp-11h] BYREF
  __int64 v98[2]; // [rsp+90h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v100; // [rsp+B8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v92 = 0LL;
  v94 = 0LL;
  v4 = **a2;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v92, &v88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(v5);
  v6 = v4((struct Windows::Foundation::Collections::IPropertySet *)a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 53LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_62;
  }
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v94, &v88);
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.PropertyValue",
    0x21u,
    0x20u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
         v100,
         v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 54LL;
    goto LABEL_5;
  }
  wil::AcquireSRWLockShared(&v88, this + 18);
  v87 = 0LL;
  Ptr = (unsigned int)this[9].Ptr;
  v11 = v94;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v94 + 88LL);
  v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v87, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  v14 = v12(v11, Ptr, v13);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 60LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v14);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v88);
    goto LABEL_62;
  }
  v86[0] = 0;
  v16 = v92;
  v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v18 = v87;
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ActivationKind", 0xFu, 0xEu);
  v14 = v17(v16, v100, v18, v86);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 62LL;
    goto LABEL_8;
  }
  v89 = 0LL;
  Ptr_high = HIDWORD(this[9].Ptr);
  v20 = v94;
  v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v94 + 88LL);
  v22 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v89, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v22);
  v23 = v21(v20, Ptr_high, v22);
  v7 = v23;
  if ( v23 < 0 )
  {
    v24 = 66LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v23);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
    goto LABEL_9;
  }
  v25 = v92;
  v26 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v27 = v89;
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"PreviousExecutionState", 0x17u, 0x16u);
  v23 = v26(v25, v100, v27, v86);
  v7 = v23;
  if ( v23 < 0 )
  {
    v24 = 67LL;
    goto LABEL_14;
  }
  v90 = 0LL;
  v28 = v94;
  v29 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v94 + 104LL);
  v30 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v90, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v30);
  v31 = v29(v28, this[13].Ptr, v30);
  v7 = v31;
  if ( v31 < 0 )
  {
    v32 = 70LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v31);
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
    goto LABEL_15;
  }
  v33 = v92;
  v34 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v35 = v90;
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"UserContext", 0xCu, 0xBu);
  v31 = v34(v33, v100, v35, v86);
  v7 = v31;
  if ( v31 < 0 )
  {
    v32 = 71LL;
    goto LABEL_20;
  }
  v36 = this[11].Ptr;
  if ( v36 )
  {
    v37 = v92;
    v38 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v92 + 80LL);
    v100 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SplashScreen", 0xDu, 0xCu);
    v31 = v38(v37, v100, v36, v86);
    v7 = v31;
    if ( v31 < 0 )
    {
      v32 = 75LL;
      goto LABEL_20;
    }
  }
  v39 = this[10].Ptr;
  if ( v39 )
  {
    v40 = v92;
    v41 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v92 + 80LL);
    v100 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ActivationValueSetReference",
      0x1Cu,
      0x1Bu);
    v31 = v41(v40, v100, v39, v86);
    v7 = v31;
    if ( v31 < 0 )
    {
      v32 = 80LL;
      goto LABEL_20;
    }
  }
  v91 = 0LL;
  v42 = v94;
  v43 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v94 + 136LL);
  v44 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v91, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v44);
  LOBYTE(v45) = BYTE6(this[12].Ptr);
  v46 = v43(v42, v45, v44);
  v7 = v46;
  if ( v46 < 0 )
  {
    v47 = 84LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v46);
LABEL_33:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
    goto LABEL_21;
  }
  v48 = v92;
  v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v50 = v91;
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsForeground", 0xDu, 0xCu);
  v46 = v49(v48, v100, v50, v86);
  v7 = v46;
  if ( v46 < 0 )
  {
    v47 = 85LL;
    goto LABEL_32;
  }
  v93 = 0LL;
  v51 = v94;
  v52 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v94 + 136LL);
  v53 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v93, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v53);
  LOBYTE(v54) = this[14].Ptr;
  v55 = v52(v51, v54, v53);
  v7 = v55;
  if ( v55 < 0 )
  {
    v56 = 88LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v56,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v55);
LABEL_39:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
    goto LABEL_33;
  }
  v57 = v92;
  v58 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v59 = v93;
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsHolographic", 0xEu, 0xDu);
  v55 = v58(v57, v100, v59, v86);
  v7 = v55;
  if ( v55 < 0 )
  {
    v56 = 89LL;
    goto LABEL_38;
  }
  v95 = 0LL;
  v60 = v94;
  v61 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v94 + 136LL);
  v62 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v95, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v62);
  LOBYTE(v63) = BYTE5(this[12].Ptr);
  v64 = v61(v60, v63, v62);
  v7 = v64;
  if ( v64 < 0 )
  {
    v65 = 92LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v65,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v64);
LABEL_45:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
    goto LABEL_39;
  }
  v66 = v92;
  v67 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v68 = v95;
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsInitialized", 0xEu, 0xDu);
  v64 = v67(v66, v100, v68, v86);
  v7 = v64;
  if ( v64 < 0 )
  {
    v65 = 93LL;
    goto LABEL_44;
  }
  v96 = 0LL;
  v69 = v94;
  v70 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v94 + 104LL);
  v71 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v96, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v71);
  v72 = v70(v69, this[15].Ptr, v71);
  v7 = v72;
  if ( v72 < 0 )
  {
    v73 = 96LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v73,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v72);
LABEL_51:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
    goto LABEL_45;
  }
  v74 = v92;
  v75 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v76 = v96;
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AamActivationId", 0x10u, 0xFu);
  v72 = v75(v74, v100, v76, v86);
  v7 = v72;
  if ( v72 < 0 )
  {
    v73 = 97LL;
    goto LABEL_50;
  }
  v98[0] = 0LL;
  v77 = v94;
  v78 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, __int64 *))(*(_QWORD *)v94 + 160LL);
  v79 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)v98, &v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v79);
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)&this[16].Ptr;
  v80 = v78(v77, &hstringHeader, v79);
  v7 = v80;
  if ( v80 < 0 )
  {
    v81 = 100LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v81,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v80);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v98);
    goto LABEL_51;
  }
  v82 = v92;
  v83 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v92 + 80LL);
  v84 = v98[0];
  v100 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AamActivityId", 0xEu, 0xDu);
  v80 = v83(v82, v100, v84, v86);
  v7 = v80;
  if ( v80 < 0 )
  {
    v81 = 101LL;
    goto LABEL_56;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v98);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v96);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v91);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v90);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v87);
  if ( v88 )
    wil::details::close_invoke_helper<1,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),_RTL_SRWLOCK *>::close(v88);
  v7 = 0;
LABEL_62:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(&v92);
  return v7;
}
