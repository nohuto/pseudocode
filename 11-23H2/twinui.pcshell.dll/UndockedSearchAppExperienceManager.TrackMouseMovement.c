/*
 * XREFs of ?TrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?UndockedSearchAppExperienceManager_TrackMouseMovement_Ignored@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UpdateMouseOnSearchState@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

void __fastcall UndockedSearchAppExperienceManager::TrackMouseMovement(
        UndockedSearchAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v5; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    if ( !*((_QWORD *)this + 25) )
    {
      *((_QWORD *)this + 25) = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    }
    UndockedSearchAppExperienceManager::UpdateMouseOnSearchState(this);
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_a21e1a2925ef670440b4b94eb1909895_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 27,
      ThreadpoolTimer);
    v5 = (_TP_TIMER *)*((_QWORD *)this + 27);
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -3330000;
    SetThreadpoolTimer(v5, &pftDueTime, 0x14Du, 0);
  }
  else
  {
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_TrackMouseMovement_Ignored(0LL);
  }
}
