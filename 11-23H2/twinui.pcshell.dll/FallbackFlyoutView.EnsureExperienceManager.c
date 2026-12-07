/*
 * XREFs of ?EnsureExperienceManager@FallbackFlyoutView@@AEAA?AV?$com_ptr_t@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     FallbackFlyoutView::Hide$_ResumeCoro$1
 *     FallbackFlyoutView::Show$_ResumeCoro$1
 * Callees:
 *     ??$capture@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAU6@AEBU7@@winrt@@YA?AU?$com_ptr@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAU2@1@Z
 *     ??$com_agile_query@AEAV?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@0@W4AgileReferenceOptions@@@Z
 *     ??$com_query@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z
 *     ??$query@UIUnknown@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall FallbackFlyoutView::EnsureExperienceManager(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 *v5; // r14
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, IUnknown **); // rdi
  int v8; // eax
  IAgileReference *v9; // rax
  IUnknown *v11; // [rsp+20h] [rbp-60h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-58h] BYREF
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v12 = v4;
  v5 = (__int64 *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) )
  {
    wil::com_query<Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
      a2,
      (__int64 *)(a1 + 24));
    if ( v4 )
    {
      ReleaseSRWLockShared(v4);
    }
  }
  else
  {
    if ( v4 )
    {
      ReleaseSRWLockShared(v4);
    }
    v15 = *wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<IUnknown>((__int64 *)(a1 + 8), &v12);
    winrt::capture<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IUnknown *,_GUID const &>(
      v14,
      (__int64 (__fastcall *)(_QWORD, void *, void *, __int64 *))IUnknown_QueryService,
      &v15);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
    v11 = 0LL;
    v6 = v14[0];
    v7 = *(__int64 (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)v14[0] + 48LL);
    v11 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.MeetNow",
      0x29u,
      0x28u);
    v8 = v7(v6, v17, &v11);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        99LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\fallbackflyoutview.cpp",
        (const char *)(unsigned int)v8,
        (int)v11);
    }
    wil::com_agile_query<wil::com_ptr_t<IInspectable,wil::err_exception_policy> &>(&ppAgileReference, &v11);
    AcquireSRWLockExclusive(v4);
    v12 = v4;
    if ( !*v5 )
    {
      v9 = ppAgileReference;
      ppAgileReference = 0LL;
      *v5 = (__int64)v9;
    }
    wil::com_query<Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
      a2,
      v5);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&ppAgileReference);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
    if ( v6 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v14);
    }
  }
  return a2;
}
