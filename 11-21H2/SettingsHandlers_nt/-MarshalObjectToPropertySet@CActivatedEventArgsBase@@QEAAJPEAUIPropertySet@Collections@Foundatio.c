/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E09A0
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E1B68 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  HSTRING v9; // rbx
  unsigned int Ptr; // esi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v16; // rdi
  HRESULT v17; // eax
  int v18; // eax
  unsigned int Ptr_high; // esi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v25; // rdi
  HRESULT v26; // eax
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, PVOID, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v33; // rdi
  HRESULT v34; // eax
  int v35; // eax
  PVOID v36; // rdi
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, HSTRING, PVOID, _BYTE *); // rsi
  HRESULT v39; // eax
  int v40; // eax
  PVOID v41; // rdi
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING, PVOID, _BYTE *); // rsi
  HRESULT v44; // eax
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, __int64, __int64 *); // rdi
  __int64 v48; // rdx
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v52; // rdi
  HRESULT v53; // eax
  int v54; // eax
  __int64 v55; // rbx
  __int64 (__fastcall *v56)(__int64, __int64, __int64 *); // rdi
  __int64 v57; // rdx
  int v58; // eax
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v61; // rdi
  HRESULT v62; // eax
  int v63; // eax
  __int64 v64; // rbx
  __int64 (__fastcall *v65)(__int64, __int64, __int64 *); // rdi
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rbx
  __int64 (__fastcall *v69)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v70; // rdi
  HRESULT v71; // eax
  int v72; // eax
  __int64 v73; // rbx
  __int64 (__fastcall *v74)(__int64, PVOID, __int64 *); // rdi
  int v75; // eax
  __int64 v76; // rbx
  __int64 (__fastcall *v77)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v78; // rdi
  HRESULT v79; // eax
  int v80; // eax
  __int64 v81; // rbx
  __int64 (__fastcall *v82)(__int64, HSTRING_HEADER *, __int64 *); // rdi
  int v83; // eax
  __int64 v84; // rbx
  __int64 (__fastcall *v85)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v86; // rdi
  HRESULT v87; // eax
  int v88; // eax
  _BYTE v90[8]; // [rsp+30h] [rbp-59h] BYREF
  void (__stdcall *v91)(PSRWLOCK); // [rsp+38h] [rbp-51h] BYREF
  __int64 v92; // [rsp+40h] [rbp-49h] BYREF
  __int64 v93; // [rsp+48h] [rbp-41h] BYREF
  __int64 v94; // [rsp+50h] [rbp-39h] BYREF
  __int64 v95; // [rsp+58h] [rbp-31h] BYREF
  __int64 v96; // [rsp+60h] [rbp-29h] BYREF
  __int64 v97; // [rsp+68h] [rbp-21h] BYREF
  __int64 v98; // [rsp+70h] [rbp-19h] BYREF
  __int64 v99; // [rsp+78h] [rbp-11h] BYREF
  __int64 v100; // [rsp+80h] [rbp-9h] BYREF
  __int64 v101; // [rsp+88h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v96 = 0LL;
  v98 = 0LL;
  v4 = **a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v96);
  ActivationFactory = v4(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        &v96);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v7 = 53LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_90:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v98);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v96);
    return v6;
  }
  string = 0LL;
  v8 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = string;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v98);
  ActivationFactory = RoGetActivationFactory(v9, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v98);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v7 = 54LL;
    goto LABEL_6;
  }
  AcquireSRWLockShared(this + 18);
  v92 = 0LL;
  Ptr = (unsigned int)this[9].Ptr;
  v11 = v98;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v98 + 88LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
  v13 = v12(v11, Ptr, &v92);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      v91 = (void (__stdcall *)(PSRWLOCK))&this[18];
      hstringHeader.Reserved.Reserved1 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>(&hstringHeader, &v91);
    }
    goto LABEL_90;
  }
  v90[0] = 0;
  v14 = v96;
  v15 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v16 = v92;
  string = 0LL;
  v17 = WindowsCreateStringReference(L"ActivationKind", 0xEu, &hstringHeader, &string);
  if ( v17 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
    __debugbreak();
  }
  v18 = v15(v14, string, v16, v90);
  v6 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v93 = 0LL;
  Ptr_high = HIDWORD(this[9].Ptr);
  v20 = v98;
  v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v98 + 88LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
  v22 = v21(v20, Ptr_high, &v93);
  v6 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v23 = v96;
  v24 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v25 = v93;
  string = 0LL;
  v26 = WindowsCreateStringReference(L"PreviousExecutionState", 0x16u, &hstringHeader, &string);
  if ( v26 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
    __debugbreak();
  }
  v27 = v24(v23, string, v25, v90);
  v6 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v94 = 0LL;
  v28 = v98;
  v29 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v98 + 104LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
  v30 = v29(v28, this[13].Ptr, &v94);
  v6 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v31 = v96;
  v32 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v33 = v94;
  string = 0LL;
  v34 = WindowsCreateStringReference(L"UserContext", 0xBu, &hstringHeader, &string);
  if ( v34 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v34);
    __debugbreak();
  }
  v35 = v32(v31, string, v33, v90);
  v6 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v35);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v36 = this[11].Ptr;
  if ( v36 )
  {
    v37 = v96;
    v38 = *(__int64 (__fastcall **)(__int64, HSTRING, PVOID, _BYTE *))(*(_QWORD *)v96 + 80LL);
    string = 0LL;
    v39 = WindowsCreateStringReference(L"SplashScreen", 0xCu, &hstringHeader, &string);
    if ( v39 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v39);
      __debugbreak();
    }
    v40 = v38(v37, string, v36, v90);
    v6 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v40);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
      if ( this != (RTL_SRWLOCK *)-144LL )
      {
        hstringHeader.Reserved.Reserved1 = &this[18];
        v91 = ReleaseSRWLockShared;
        wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>(
          (__int64 (__fastcall **)(_QWORD))&v91,
          &hstringHeader);
      }
      goto LABEL_90;
    }
  }
  v41 = this[10].Ptr;
  if ( v41 )
  {
    v42 = v96;
    v43 = *(__int64 (__fastcall **)(__int64, HSTRING, PVOID, _BYTE *))(*(_QWORD *)v96 + 80LL);
    string = 0LL;
    v44 = WindowsCreateStringReference(L"ActivationValueSetReference", 0x1Bu, &hstringHeader, &string);
    if ( v44 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v44);
      __debugbreak();
    }
    v45 = v43(v42, string, v41, v90);
    v6 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v45);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
      if ( this != (RTL_SRWLOCK *)-144LL )
      {
        hstringHeader.Reserved.Reserved1 = &this[18];
        v91 = ReleaseSRWLockShared;
        wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>(
          (__int64 (__fastcall **)(_QWORD))&v91,
          &hstringHeader);
      }
      goto LABEL_90;
    }
  }
  v95 = 0LL;
  v46 = v98;
  v47 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v98 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
  LOBYTE(v48) = BYTE6(this[12].Ptr);
  v49 = v47(v46, v48, &v95);
  v6 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v49);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v50 = v96;
  v51 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v52 = v95;
  string = 0LL;
  v53 = WindowsCreateStringReference(L"IsForeground", 0xCu, &hstringHeader, &string);
  if ( v53 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v53);
    __debugbreak();
  }
  v54 = v51(v50, string, v52, v90);
  v6 = v54;
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v54);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v97 = 0LL;
  v55 = v98;
  v56 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v98 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
  LOBYTE(v57) = this[14].Ptr;
  v58 = v56(v55, v57, &v97);
  v6 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v58);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v59 = v96;
  v60 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v61 = v97;
  string = 0LL;
  v62 = WindowsCreateStringReference(L"IsHolographic", 0xDu, &hstringHeader, &string);
  if ( v62 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v62);
    __debugbreak();
  }
  v63 = v60(v59, string, v61, v90);
  v6 = v63;
  if ( v63 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v63);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v99 = 0LL;
  v64 = v98;
  v65 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v98 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
  LOBYTE(v66) = BYTE5(this[12].Ptr);
  v67 = v65(v64, v66, &v99);
  v6 = v67;
  if ( v67 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v67);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v68 = v96;
  v69 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v70 = v99;
  string = 0LL;
  v71 = WindowsCreateStringReference(L"IsInitialized", 0xDu, &hstringHeader, &string);
  if ( v71 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v71);
    __debugbreak();
  }
  v72 = v69(v68, string, v70, v90);
  v6 = v72;
  if ( v72 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v72);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v100 = 0LL;
  v73 = v98;
  v74 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v98 + 104LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v100);
  v75 = v74(v73, this[15].Ptr, &v100);
  v6 = v75;
  if ( v75 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v75);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v100);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v76 = v96;
  v77 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v78 = v100;
  string = 0LL;
  v79 = WindowsCreateStringReference(L"AamActivationId", 0xFu, &hstringHeader, &string);
  if ( v79 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v79);
    JUMPOUT(0x1801E18E3LL);
  }
  v80 = v77(v76, string, v78, v90);
  v6 = v80;
  if ( v80 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v80);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v100);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v101 = 0LL;
  v81 = v98;
  v82 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, __int64 *))(*(_QWORD *)v98 + 160LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v101);
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)&this[16].Ptr;
  v83 = v82(v81, &hstringHeader, &v101);
  v6 = v83;
  if ( v83 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v83);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v101);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v100);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  v84 = v96;
  v85 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v96 + 80LL);
  v86 = v101;
  string = 0LL;
  v87 = WindowsCreateStringReference(L"AamActivityId", 0xDu, &hstringHeader, &string);
  if ( v87 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v87);
    __debugbreak();
  }
  v88 = v85(v84, string, v86, v90);
  v6 = v88;
  if ( v88 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v88);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v101);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v100);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      hstringHeader.Reserved.Reserved1 = &this[18];
      v91 = ReleaseSRWLockShared;
      wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
    }
    goto LABEL_90;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v101);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v100);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v99);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v95);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v93);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v92);
  if ( this != (RTL_SRWLOCK *)-144LL )
  {
    hstringHeader.Reserved.Reserved1 = &this[18];
    v91 = ReleaseSRWLockShared;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v91, &hstringHeader);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v98);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v96);
  return 0LL;
}
