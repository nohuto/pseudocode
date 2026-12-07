/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??1ShellExperienceListener@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        RTL_SRWLOCK *a1,
        HSTRING a2,
        __int64 a3,
        HSTRING a4,
        char a5,
        IUnknown *a6,
        _QWORD *a7)
{
  HSTRING *v10; // rsi
  char *Ptr; // rbx
  char *v12; // r14
  __int64 v13; // rax
  HRESULT v14; // eax
  HRESULT v15; // eax
  HSTRING *v16; // rdi
  RTL_SRWLOCK *v17; // r14
  PVOID v18; // rbx
  HRESULT v19; // eax
  unsigned __int32 AgileReference; // edi
  __int64 v21; // rcx
  __int64 v22; // rcx
  _DWORD *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rcx
  RTL_SRWLOCK *v30; // rcx
  HSTRING *v32; // rcx
  HSTRING v33; // rbx
  HRESULT v34; // eax
  HSTRING **v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  int v38; // eax
  RTL_SRWLOCK *v39; // rcx
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  INT32 v42[2]; // [rsp+30h] [rbp-91h] BYREF
  HSTRING *v43; // [rsp+38h] [rbp-89h] BYREF
  __int64 v44; // [rsp+40h] [rbp-81h] BYREF
  INT32 result; // [rsp+48h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-71h]
  IUnknown *pUnk; // [rsp+58h] [rbp-69h] BYREF
  HSTRING newString; // [rsp+60h] [rbp-61h] BYREF
  __int128 v49; // [rsp+68h] [rbp-59h]
  PVOID v50; // [rsp+78h] [rbp-49h]
  char v51; // [rsp+80h] [rbp-41h]
  _QWORD v52[2]; // [rsp+88h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-29h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v44 = a3;
  pUnk = a6;
  v52[0] = a7;
  v42[0] = 0;
  *a7 = 0LL;
  if ( !a6 || !v52[0] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      413LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( WindowsIsStringEmpty(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      414LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      415LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  SRWLock = a1 + 18;
  AcquireSRWLockExclusive(a1 + 18);
  v52[1] = a1 + 18;
  if ( !a1[16].Ptr )
  {
    if ( a1 != (RTL_SRWLOCK *)-144LL )
    {
      ReleaseSRWLockExclusive(a1 + 18);
    }
    return 2147483667LL;
  }
  v10 = 0LL;
  v43 = 0LL;
  Ptr = (char *)a1[7].Ptr;
  v12 = (char *)a1[8].Ptr;
  while ( 1 )
  {
    if ( Ptr == v12 )
    {
      if ( v10 )
      {
        v17 = a1 - 20;
        goto LABEL_18;
      }
      v33 = (HSTRING)v44;
      if ( !v44 )
      {
        string = 0LL;
        v34 = WindowsCreateStringReference(
                L"Windows.Internal.ShellExperience.TopLevelApplication",
                0x34u,
                &hstringHeader,
                &string);
        if ( v34 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v34);
LABEL_64:
          v44 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
LABEL_47:
          if ( !v10 )
          {
            AgileReference = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              461LL,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)0x8007000ELL);
            _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v43);
            v39 = SRWLock;
LABEL_69:
            if ( v39 )
            {
              ReleaseSRWLockExclusive(v39);
            }
            return AgileReference;
          }
          v17 = a1 - 20;
          if ( a1 == (RTL_SRWLOCK *)160 )
          {
            v37 = 0LL;
          }
          else
          {
            v37 = (__int64)&a1[-1];
          }
          v38 = ShellExperienceAppidRegistration::Initialize(
                  v10 + 1,
                  v37,
                  a2,
                  (__int64)v33,
                  a5,
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1[16].Ptr);
          v27 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              462LL,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v38);
            goto LABEL_59;
          }
LABEL_18:
          v49 = 0LL;
          v51 = 0;
          v18 = ++a1[17].Ptr;
          WindowsDeleteString(0LL);
          newString = 0LL;
          v19 = WindowsDuplicateString(a4, &newString);
          AgileReference = v19;
          if ( v19 < 0 )
          {
            v40 = (unsigned int)v19;
            v41 = 214LL;
          }
          else
          {
            if ( (HSTRING *)v49 != v10 )
            {
              (*((void (__fastcall **)(HSTRING *))*v10 + 1))(v10);
              v21 = v49;
              *(_QWORD *)&v49 = v10;
              if ( v21 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
              }
            }
            v50 = v18;
            v22 = *((_QWORD *)&v49 + 1);
            if ( *((_QWORD *)&v49 + 1) )
            {
              *((_QWORD *)&v49 + 1) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            *((_QWORD *)&v49 + 1) = 0LL;
            v23 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
            v24 = (__int64)v23;
            if ( v23 )
            {
              v23[3] = 1;
              *(_QWORD *)v23 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
              {
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              }
              *(_QWORD *)v24 = &CMarshaledInterface::CMarshalStream::`vftable';
              *(_QWORD *)(v24 + 16) = 0LL;
              *(_DWORD *)(v24 + 24) = 2;
              *(_QWORD *)(v24 + 32) = 0LL;
              *(_DWORD *)(v24 + 40) = 0;
              v44 = v24;
              *(_DWORD *)(v24 + 40) = GetCurrentThreadId();
              *(_DWORD *)(v24 + 24) = 2;
              *(_QWORD *)v42 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v42);
              AgileReference = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
                                 pUnk,
                                 (IAgileReference **)v42);
              v25 = *(_QWORD *)v42;
              *(_QWORD *)v42 = 0LL;
              pUnk = *(IUnknown **)(v24 + 32);
              *(_QWORD *)(v24 + 32) = v25;
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&pUnk);
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v42);
              if ( (AgileReference & 0x80000000) == 0 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
                *((_QWORD *)&v49 + 1) = v24;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                hstringHeader.Reserved.Reserved1 = v17;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &newString;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v52;
                v26 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___((__int64)&hstringHeader);
                v27 = v26;
                if ( v26 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    475LL,
                    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                             "shellexperiencedispatcher.cpp",
                    (const char *)(unsigned int)v26);
                }
                v28 = *((_QWORD *)&v49 + 1);
                if ( *((_QWORD *)&v49 + 1) )
                {
                  *((_QWORD *)&v49 + 1) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                }
                v29 = v49;
                if ( (_QWORD)v49 )
                {
                  *(_QWORD *)&v49 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                }
                WindowsDeleteString(newString);
                newString = 0LL;
                (*((void (__fastcall **)(HSTRING *))*v10 + 2))(v10);
                v30 = a1 + 18;
                if ( a1 != (RTL_SRWLOCK *)-144LL )
                {
LABEL_35:
                  ReleaseSRWLockExclusive(v30);
                }
                return v27;
              }
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v44);
            }
            else
            {
              AgileReference = -2147024882;
            }
            v40 = AgileReference;
            v41 = 217LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v41,
            (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellex"
                     "periencedispatcher.cpp",
            (const char *)v40);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            469LL,
            (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellex"
                     "periencedispatcher.cpp",
            (const char *)AgileReference);
          ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)&newString);
          _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v43);
          v39 = a1 + 18;
          goto LABEL_69;
        }
        v33 = string;
        string = 0LL;
      }
      v35 = (HSTRING **)CreateRefCountedObj<ShellExperienceAppidRegistration,>(&v44);
      v10 = 0LL;
      if ( &v43 != v35 )
      {
        v10 = *v35;
        *v35 = 0LL;
      }
      v43 = v10;
      v36 = v44;
      if ( !v44 )
      {
        goto LABEL_47;
      }
      goto LABEL_64;
    }
    v13 = *((_QWORD *)Ptr + 1);
    result = 0;
    v14 = WindowsCompareStringOrdinal(*(HSTRING *)(v13 + 8), a2, &result);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
      __debugbreak();
    }
    if ( !result )
    {
      break;
    }
LABEL_10:
    Ptr += 40;
  }
  v42[0] = 0;
  v15 = WindowsCompareStringOrdinal(*(HSTRING *)Ptr, a4, v42);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    __debugbreak();
  }
  if ( !v42[0] )
  {
    v27 = wil::details::in1diag3::Return_Win32(
            retaddr,
            436LL,
            (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellex"
                     "periencedispatcher.cpp",
            (const char *)0xB7);
LABEL_59:
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v43);
    if ( SRWLock )
    {
      v30 = SRWLock;
      goto LABEL_35;
    }
    return v27;
  }
  v16 = (HSTRING *)*((_QWORD *)Ptr + 1);
  if ( *((_DWORD *)v16 + 4) == ((a5 & 1) != 0) )
  {
    if ( v10 != v16 )
    {
      if ( v16 )
      {
        (*((void (__fastcall **)(_QWORD))*v16 + 1))(*((_QWORD *)Ptr + 1));
      }
      v32 = v10;
      v10 = v16;
      v43 = v16;
      if ( v32 )
      {
        (*((void (__fastcall **)(HSTRING *))*v32 + 2))(v32);
      }
    }
    goto LABEL_10;
  }
  v27 = wil::details::in1diag3::Return_Win32(
          retaddr,
          440LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)0x3EC);
  _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v43);
  if ( !SRWLock )
  {
    return v27;
  }
  ReleaseSRWLockExclusive(SRWLock);
  return v27;
}
