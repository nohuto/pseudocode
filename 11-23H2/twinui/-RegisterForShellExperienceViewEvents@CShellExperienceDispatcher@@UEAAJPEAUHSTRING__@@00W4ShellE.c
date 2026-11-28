/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180053180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18000FE10 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x1800536B0 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x180053AE8 (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObjec.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x180053B5C (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014BCCC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18014BFC4 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014CD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        HSTRING a4,
        char a5,
        IUnknown *a6,
        _QWORD *a7)
{
  HSTRING *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  HRESULT v14; // eax
  int v15; // edx
  unsigned int v16; // r8d
  HRESULT v17; // eax
  int v18; // edx
  unsigned int v19; // r8d
  HSTRING *v20; // rdi
  void *v21; // r14
  __int64 v22; // rbx
  HRESULT v23; // eax
  unsigned __int32 AgileReference; // edi
  __int64 v25; // rcx
  __int64 v26; // rcx
  _DWORD *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rcx
  RTL_SRWLOCK *v34; // rcx
  HSTRING *v36; // rcx
  HRESULT v37; // eax
  int v38; // edx
  unsigned int v39; // r8d
  HSTRING **v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  RTL_SRWLOCK *v43; // rcx
  unsigned __int64 v44; // r9
  __int64 v45; // rdx
  int v46; // [rsp+20h] [rbp-A1h]
  int v47; // [rsp+20h] [rbp-A1h]
  INT32 v48[2]; // [rsp+30h] [rbp-91h] BYREF
  HSTRING *v49; // [rsp+38h] [rbp-89h] BYREF
  __int64 v50; // [rsp+40h] [rbp-81h] BYREF
  INT32 result; // [rsp+48h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-71h]
  IUnknown *pUnk; // [rsp+58h] [rbp-69h] BYREF
  HSTRING newString; // [rsp+60h] [rbp-61h] BYREF
  __int128 v55; // [rsp+68h] [rbp-59h]
  __int64 v56; // [rsp+78h] [rbp-49h]
  char v57; // [rsp+80h] [rbp-41h]
  _QWORD v58[2]; // [rsp+88h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-29h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v50 = a3;
  pUnk = a6;
  v58[0] = a7;
  v48[0] = 0;
  *a7 = 0LL;
  if ( !a6 || !v58[0] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)0x80004003LL,
      v46);
    return 2147500035LL;
  }
  if ( WindowsIsStringEmpty(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)0x80070057LL,
      v46);
    return 2147942487LL;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19F,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)0x80070057LL,
      v46);
    return 2147942487LL;
  }
  SRWLock = (PSRWLOCK)(a1 + 144);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 144));
  v58[1] = a1 + 144;
  if ( !*(_QWORD *)(a1 + 128) )
  {
    if ( a1 != -144 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 144));
    return 2147483667LL;
  }
  v10 = 0LL;
  v49 = 0LL;
  v11 = *(_QWORD *)(a1 + 56);
  v12 = *(_QWORD *)(a1 + 64);
  while ( 1 )
  {
    if ( v11 == v12 )
    {
      if ( v10 )
      {
        v21 = (void *)(a1 - 160);
        goto LABEL_18;
      }
      if ( !v50 )
      {
        string = 0LL;
        v37 = WindowsCreateStringReference(
                L"Windows.Internal.ShellExperience.TopLevelApplication",
                0x34u,
                &hstringHeader,
                &string);
        if ( v37 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v37, v38, v39);
LABEL_61:
          v50 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
LABEL_47:
          if ( !v10 )
          {
            AgileReference = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CD,
              (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                            "shellexperiencedispatcher.cpp",
              (const char *)0x8007000ELL,
              v46);
            _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v49);
            v43 = SRWLock;
LABEL_66:
            if ( v43 )
              ReleaseSRWLockExclusive(v43);
            return AgileReference;
          }
          v21 = (void *)(a1 - 160);
          v42 = ShellExperienceAppidRegistration::Initialize(v10 + 1, a5, *(_QWORD *)(a1 + 128));
          v31 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CE,
              (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                            "shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v42,
              v46);
            goto LABEL_56;
          }
LABEL_18:
          v55 = 0LL;
          v57 = 0;
          v22 = ++*(_QWORD *)(a1 + 136);
          WindowsDeleteString(0LL);
          newString = 0LL;
          v23 = WindowsDuplicateString(a4, &newString);
          AgileReference = v23;
          if ( v23 < 0 )
          {
            v44 = (unsigned int)v23;
            v45 = 214LL;
          }
          else
          {
            if ( (HSTRING *)v55 != v10 )
            {
              (*((void (__fastcall **)(HSTRING *))*v10 + 1))(v10);
              v25 = v55;
              *(_QWORD *)&v55 = v10;
              if ( v25 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            v56 = v22;
            v26 = *((_QWORD *)&v55 + 1);
            if ( *((_QWORD *)&v55 + 1) )
            {
              *((_QWORD *)&v55 + 1) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
            }
            *((_QWORD *)&v55 + 1) = 0LL;
            v27 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
            v28 = (__int64)v27;
            if ( v27 )
            {
              v27[3] = 1;
              *(_QWORD *)v27 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v28 = &CMarshaledInterface::CMarshalStream::`vftable';
              *(_QWORD *)(v28 + 16) = 0LL;
              *(_DWORD *)(v28 + 24) = 2;
              *(_QWORD *)(v28 + 32) = 0LL;
              *(_DWORD *)(v28 + 40) = 0;
              v50 = v28;
              *(_DWORD *)(v28 + 40) = GetCurrentThreadId();
              *(_DWORD *)(v28 + 24) = 2;
              *(_QWORD *)v48 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v48);
              AgileReference = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
                                 pUnk,
                                 (IAgileReference **)v48);
              v29 = *(_QWORD *)v48;
              *(_QWORD *)v48 = 0LL;
              pUnk = *(IUnknown **)(v28 + 32);
              *(_QWORD *)(v28 + 32) = v29;
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&pUnk);
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v48);
              if ( (AgileReference & 0x80000000) == 0 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
                *((_QWORD *)&v55 + 1) = v28;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                hstringHeader.Reserved.Reserved1 = v21;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &newString;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v58;
                v30 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(&hstringHeader);
                v31 = v30;
                if ( v30 < 0 )
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1DB,
                    (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
                    (const char *)(unsigned int)v30,
                    v46);
                v32 = *((_QWORD *)&v55 + 1);
                if ( *((_QWORD *)&v55 + 1) )
                {
                  *((_QWORD *)&v55 + 1) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                }
                v33 = v55;
                if ( (_QWORD)v55 )
                {
                  *(_QWORD *)&v55 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                }
                WindowsDeleteString(newString);
                newString = 0LL;
                (*((void (__fastcall **)(HSTRING *))*v10 + 2))(v10);
                v34 = (RTL_SRWLOCK *)(a1 + 144);
                if ( a1 != -144 )
LABEL_35:
                  ReleaseSRWLockExclusive(v34);
                return v31;
              }
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v50);
            }
            else
            {
              AgileReference = -2147024882;
            }
            v44 = AgileReference;
            v45 = 217LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v45,
            (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\sh"
                          "ellexperiencedispatcher.cpp",
            (const char *)v44,
            v46);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D5,
            (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\sh"
                          "ellexperiencedispatcher.cpp",
            (const char *)AgileReference,
            v47);
          ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)&newString);
          _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v49);
          v43 = (RTL_SRWLOCK *)(a1 + 144);
          goto LABEL_66;
        }
        string = 0LL;
      }
      v40 = (HSTRING **)CreateRefCountedObj<ShellExperienceAppidRegistration,>(&v50);
      v10 = 0LL;
      if ( &v49 != v40 )
      {
        v10 = *v40;
        *v40 = 0LL;
      }
      v49 = v10;
      v41 = v50;
      if ( !v50 )
        goto LABEL_47;
      goto LABEL_61;
    }
    v13 = *(_QWORD *)(v11 + 8);
    result = 0;
    v14 = WindowsCompareStringOrdinal(*(HSTRING *)(v13 + 8), a2, &result);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v16);
      __debugbreak();
    }
    if ( !result )
      break;
LABEL_10:
    v11 += 40LL;
  }
  v48[0] = 0;
  v17 = WindowsCompareStringOrdinal(*(HSTRING *)v11, a4, v48);
  if ( v17 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17, v18, v19);
    __debugbreak();
  }
  if ( !v48[0] )
  {
    v31 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1B4,
            (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
            (const char *)0xB7);
LABEL_56:
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v49);
    if ( SRWLock )
    {
      v34 = SRWLock;
      goto LABEL_35;
    }
    return v31;
  }
  v20 = *(HSTRING **)(v11 + 8);
  if ( *((_DWORD *)v20 + 4) == ((a5 & 1) != 0) )
  {
    if ( v10 != v20 )
    {
      if ( v20 )
        (*((void (__fastcall **)(_QWORD))*v20 + 1))(*(_QWORD *)(v11 + 8));
      v36 = v10;
      v10 = v20;
      v49 = v20;
      if ( v36 )
        (*((void (__fastcall **)(HSTRING *))*v36 + 2))(v36);
    }
    goto LABEL_10;
  }
  v31 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x1B8,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          (const char *)0x3EC);
  _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v49);
  if ( !SRWLock )
    return v31;
  ReleaseSRWLockExclusive(SRWLock);
  return v31;
}
