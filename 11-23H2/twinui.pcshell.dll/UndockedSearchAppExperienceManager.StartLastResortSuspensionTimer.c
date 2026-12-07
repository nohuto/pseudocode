/*
 * XREFs of ?StartLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Provider@SearchAppLauncherLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 */

void __fastcall UndockedSearchAppExperienceManager::StartLastResortSuspensionTimer(_TP_TIMER **pv)
{
  const struct _tlgProvider_t *v2; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = SearchAppLauncherLogging::Provider((__int64)pv);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18085449E,
      0LL);
  }
  pftDueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_f2cda6ee90f024b0015d0835e9b0d656_::_lambda_invoker_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 96,
    ThreadpoolTimer);
  v5 = pv[96];
  if ( !v5 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xF0A,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v4);
  }
  SetThreadpoolTimer(v5, &pftDueTime, 0, 0);
}
