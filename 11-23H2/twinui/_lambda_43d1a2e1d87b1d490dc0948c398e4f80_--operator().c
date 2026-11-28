/*
 * XREFs of _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator() @ 0x1800BBB80
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___::Run @ 0x1800BC0F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_43d1a2e1d87b1d490dc0948c398e4f80___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x180037678 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18005C508 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180173E24 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?try_lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180244E90 (-try_lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x18024520C (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802453D4 (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x1802455E4 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180245768 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180245F34 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180248980 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AAB00 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator()(struct wil::details::IFailureCallback *a1)
{
  _DWORD *v2; // r8
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64 *); // rdi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64); // rdi
  __int64 v23; // [rsp+20h] [rbp-79h] BYREF
  __int64 v24; // [rsp+28h] [rbp-71h] BYREF
  __int64 v25; // [rsp+30h] [rbp-69h] BYREF
  __int64 v26; // [rsp+38h] [rbp-61h] BYREF
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v28; // [rsp+48h] [rbp-51h] BYREF
  RTL_SRWLOCK *v29[2]; // [rsp+50h] [rbp-49h] BYREF
  _OWORD v30[3]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v31; // [rsp+90h] [rbp-9h]
  int v32; // [rsp+98h] [rbp-1h]
  __int64 v33; // [rsp+A0h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  wil::srwlock::try_lock_exclusive(&unk_180552EF8, v29);
  v2 = (_DWORD *)*((_QWORD *)a1 + 6);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v30,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v30, 0, sizeof(v30));
    v31 = 0LL;
    v32 = 0;
    v33 = 0LL;
  }
  if ( !v29[0] )
  {
    v24 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Services.TargetedContent.TargetedContentContainer",
      0x3Au,
      0x39u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
           v35,
           &v24);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v23 = 0LL;
      v7 = v24;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 160);
      v10 = v8(v7, *(_QWORD *)(v9 + 24), &v23);
      v4 = v10;
      if ( v10 >= 0 )
      {
        v25 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v11 = v23;
        v4 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v23);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v25);
        if ( v4 >= 0 )
        {
          v26 = 0LL;
          v12 = v25;
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 80LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 416);
          v15 = v13(v12, *(_QWORD *)(v14 + 24), &v26);
          v4 = v15;
          if ( v15 >= 0 )
          {
            v27 = 0LL;
            v16 = v26;
            v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 64LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            v18 = v17(v16, &v27);
            v4 = v18;
            if ( v18 >= 0 )
            {
              v20 = v27;
              v21 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 64LL);
              v35 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"busy", 5u, 4u);
              v18 = v21(v20, v35);
              v4 = v18;
              if ( v18 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                goto LABEL_31;
              }
              v19 = 512LL;
            }
            else
            {
              v19 = 511LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v19,
              (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1FD,
              (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FB,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v4);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F9,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F7,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_32;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v28);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
         &v28,
         (char *)a1 + 320,
         (char *)a1 + 832);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(v28);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 498LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v28);
LABEL_31:
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(a1);
    v4 = 0;
    goto LABEL_32;
  }
  v5 = 497LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v28);
LABEL_32:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v30);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v29);
  return (unsigned int)v4;
}
