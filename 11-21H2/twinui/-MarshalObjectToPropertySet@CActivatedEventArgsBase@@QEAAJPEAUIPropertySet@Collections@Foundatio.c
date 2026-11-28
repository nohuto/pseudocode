/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800F02C2
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803FE1E0 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CActivatedEventArgsBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rdi
  __int64 *v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rdi
  unsigned int Ptr; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v18; // rdi
  unsigned int Ptr_high; // esi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, PVOID, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v33; // rdi
  PVOID v34; // rsi
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, PVOID, _BYTE *); // rdi
  PVOID v37; // rsi
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, __int64, PVOID, _BYTE *); // rdi
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64, __int64 *); // rdi
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v47; // rdi
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int64, __int64 *); // rdi
  __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(__int64, __int64, __int64 *); // rdi
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rbx
  __int64 (__fastcall *v62)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v63; // rdi
  __int64 v64; // rbx
  __int64 (__fastcall *v65)(__int64, PVOID, __int64 *); // rdi
  int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // rbx
  __int64 (__fastcall *v69)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v70; // rdi
  __int64 v71; // rbx
  __int64 (__fastcall *v72)(__int64, HSTRING_HEADER *, __int64 *); // rdi
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rbx
  __int64 (__fastcall *v76)(__int64, __int64, __int64, _BYTE *); // rsi
  __int64 v77; // rdi
  _BYTE v79[8]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v80; // [rsp+38h] [rbp-51h] BYREF
  __int64 v81; // [rsp+40h] [rbp-49h] BYREF
  __int64 v82; // [rsp+48h] [rbp-41h] BYREF
  __int64 v83; // [rsp+50h] [rbp-39h] BYREF
  __int64 v84; // [rsp+58h] [rbp-31h] BYREF
  __int64 v85; // [rsp+60h] [rbp-29h] BYREF
  __int64 v86; // [rsp+68h] [rbp-21h] BYREF
  __int64 v87; // [rsp+70h] [rbp-19h] BYREF
  __int64 v88; // [rsp+78h] [rbp-11h] BYREF
  __int64 v89; // [rsp+80h] [rbp-9h] BYREF
  RTL_SRWLOCK *v90; // [rsp+88h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  __int64 v92; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v80 = 0LL;
  v81 = 0LL;
  v4 = **a2;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v80, &v90);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  ActivationFactory = v4(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        v5);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v81, &v90);
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v10 = v92;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    ActivationFactory = RoGetActivationFactory(v10, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v9);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v8 = 54LL;
      goto LABEL_5;
    }
    AcquireSRWLockShared(this + 18);
    v90 = this + 18;
    v89 = 0LL;
    Ptr = (unsigned int)this[9].Ptr;
    v12 = v81;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v81 + 88LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v89);
    v14 = v13(v12, Ptr, &v89);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 60LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v14);
LABEL_60:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v89);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v90);
      goto LABEL_61;
    }
    v79[0] = 0;
    v16 = v80;
    v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
    v18 = v89;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ActivationKind", 0xFu, 0xEu);
    v14 = v17(v16, v92, v18, v79);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 62LL;
      goto LABEL_10;
    }
    v88 = 0LL;
    Ptr_high = HIDWORD(this[9].Ptr);
    v20 = v81;
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v81 + 88LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v88);
    v22 = v21(v20, Ptr_high, &v88);
    v7 = v22;
    if ( v22 < 0 )
    {
      v23 = 66LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v22);
LABEL_59:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v88);
      goto LABEL_60;
    }
    v24 = v80;
    v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
    v26 = v88;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"PreviousExecutionState", 0x17u, 0x16u);
    v22 = v25(v24, v92, v26, v79);
    v7 = v22;
    if ( v22 < 0 )
    {
      v23 = 67LL;
      goto LABEL_15;
    }
    v87 = 0LL;
    v27 = v81;
    v28 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v81 + 104LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v87);
    v29 = v28(v27, this[13].Ptr, &v87);
    v7 = v29;
    if ( v29 < 0 )
    {
      v30 = 70LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v29);
LABEL_58:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v87);
      goto LABEL_59;
    }
    v31 = v80;
    v32 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
    v33 = v87;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"UserContext", 0xCu, 0xBu);
    v29 = v32(v31, v92, v33, v79);
    v7 = v29;
    if ( v29 < 0 )
    {
      v30 = 71LL;
      goto LABEL_26;
    }
    v34 = this[11].Ptr;
    if ( v34 )
    {
      v35 = v80;
      v36 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v80 + 80LL);
      v92 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SplashScreen", 0xDu, 0xCu);
      v29 = v36(v35, v92, v34, v79);
      v7 = v29;
      if ( v29 < 0 )
      {
        v30 = 75LL;
        goto LABEL_26;
      }
    }
    v37 = this[10].Ptr;
    if ( v37 )
    {
      v38 = v80;
      v39 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _BYTE *))(*(_QWORD *)v80 + 80LL);
      v92 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"ActivationValueSetReference",
        0x1Cu,
        0x1Bu);
      v29 = v39(v38, v92, v37, v79);
      v7 = v29;
      if ( v29 < 0 )
      {
        v30 = 80LL;
        goto LABEL_26;
      }
    }
    v86 = 0LL;
    v40 = v81;
    v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v81 + 136LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v86);
    LOBYTE(v42) = BYTE6(this[12].Ptr);
    v43 = v41(v40, v42, &v86);
    v7 = v43;
    if ( v43 < 0 )
    {
      v44 = 84LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v44,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v43);
LABEL_57:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v86);
      goto LABEL_58;
    }
    v45 = v80;
    v46 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
    v47 = v86;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsForeground", 0xDu, 0xCu);
    v43 = v46(v45, v92, v47, v79);
    v7 = v43;
    if ( v43 < 0 )
    {
      v44 = 85LL;
      goto LABEL_31;
    }
    v85 = 0LL;
    v48 = v81;
    v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v81 + 136LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v85);
    LOBYTE(v50) = this[14].Ptr;
    v51 = v49(v48, v50, &v85);
    v7 = v51;
    if ( v51 < 0 )
    {
      v52 = 88LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v52,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v51);
LABEL_56:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v85);
      goto LABEL_57;
    }
    v53 = v80;
    v54 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
    v55 = v85;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsHolographic", 0xEu, 0xDu);
    v51 = v54(v53, v92, v55, v79);
    v7 = v51;
    if ( v51 < 0 )
    {
      v52 = 89LL;
      goto LABEL_36;
    }
    v84 = 0LL;
    v56 = v81;
    v57 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v81 + 136LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v84);
    LOBYTE(v58) = BYTE5(this[12].Ptr);
    v59 = v57(v56, v58, &v84);
    v7 = v59;
    if ( v59 < 0 )
    {
      v60 = 92LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v60,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v59);
LABEL_55:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v84);
      goto LABEL_56;
    }
    v61 = v80;
    v62 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
    v63 = v84;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsInitialized", 0xEu, 0xDu);
    v59 = v62(v61, v92, v63, v79);
    v7 = v59;
    if ( v59 < 0 )
    {
      v60 = 93LL;
      goto LABEL_41;
    }
    v83 = 0LL;
    v64 = v81;
    v65 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v81 + 104LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v83);
    v66 = v65(v64, this[15].Ptr, &v83);
    v7 = v66;
    if ( v66 < 0 )
    {
      v67 = 96LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v67,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v66);
LABEL_54:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v83);
      goto LABEL_55;
    }
    v68 = v80;
    v69 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
    v70 = v83;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AamActivationId", 0x10u, 0xFu);
    v66 = v69(v68, v92, v70, v79);
    v7 = v66;
    if ( v66 < 0 )
    {
      v67 = 97LL;
      goto LABEL_46;
    }
    v82 = 0LL;
    v71 = v81;
    v72 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, __int64 *))(*(_QWORD *)v81 + 160LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v82);
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)&this[16].Ptr;
    v73 = v72(v71, &hstringHeader, &v82);
    v7 = v73;
    if ( v73 >= 0 )
    {
      v75 = v80;
      v76 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v80 + 80LL);
      v77 = v82;
      v92 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AamActivityId", 0xEu, 0xDu);
      v73 = v76(v75, v92, v77, v79);
      v7 = v73;
      if ( v73 >= 0 )
      {
        v7 = 0;
        goto LABEL_53;
      }
      v74 = 101LL;
    }
    else
    {
      v74 = 100LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v74,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v73);
LABEL_53:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v82);
    goto LABEL_54;
  }
  v8 = 53LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
  return v7;
}
