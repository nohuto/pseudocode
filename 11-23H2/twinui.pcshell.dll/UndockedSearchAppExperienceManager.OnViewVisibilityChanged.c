/*
 * XREFs of ?OnViewVisibilityChanged@UndockedSearchAppExperienceManager@@AEAAXAEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBUViewVisibilityChangedEventArgs@3456@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::ViewVisibilityChangedEventArgs___lambda_352628a2d1ddb7fdbe9aad4ec4f36b56___::Invoke
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_SearchAppVisibilityChanged@AEAW4SearchAppState@@@SearchAppExperienceManagerTelemetry@@SAXAEAW4SearchAppState@@@Z
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UndockedSearchAppExperienceManager::OnViewVisibilityChanged(
        struct IUnknown *this,
        const struct winrt::WindowsUdk::UI::Shell::ViewCoordinator *a2,
        const struct winrt::WindowsUdk::UI::Shell::ViewVisibilityChangedEventArgs *a3)
{
  signed int v5; // eax
  __int64 v6; // rcx
  signed int v7; // eax
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+3Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  v8 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a3 + 48LL))(*(_QWORD *)a3, &v8);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  if ( v8 == 1 )
  {
    v6 = *(_QWORD *)a3;
    v8 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v8);
    if ( v7 < 0 )
    {
      winrt::throw_hresult(v7);
    }
    if ( !v8 )
    {
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SearchAppVisibilityChanged<enum SearchAppState &>((int *)&this[92]);
      UndockedSearchAppExperienceManager::CancelVisibilityChangedTimeoutTimer((UndockedSearchAppExperienceManager *)this);
      ExperienceManagerUtils::PostToUIThread(
        (__int64 (__fastcall ***)(ExperienceManagerUtils *, GUID *, LPVOID *))this[7].lpVtbl,
        this,
        (void *)0x401,
        8LL);
    }
  }
}
