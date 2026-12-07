/*
 * XREFs of ?BeginStartTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsEnabled@StartWindowTelemetry@@SA_NE_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 */

void __fastcall XamlLauncherState::BeginStartTelemetryTimeout(_TP_TIMER **pv)
{
  _TP_TIMER **v1; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  _TP_TIMER **v6; // rdi
  _TP_TIMER *v7; // rax
  const char *v8; // r9
  _TP_TIMER *v9; // rcx
  char v10; // cl
  _TP_TIMER **v11; // rdi
  _TP_TIMER *v12; // rax
  const char *v13; // r9
  _TP_TIMER *v14; // rcx
  _TP_TIMER **v15; // rdi
  _TP_TIMER *v16; // rax
  const char *v17; // r9
  _TP_TIMER *v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = pv + 124;
  if ( !pv[124] )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_f7729cf07ac1cf5d574dc5881a9cd216_::_lambda_invoker_cdecl_, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v1,
      ThreadpoolTimer);
    if ( !*v1 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1538LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v4);
    }
    v5 = *v1;
    if ( *v1 )
    {
      pftDueTime = (_FILETIME)-20000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x3E8u);
    }
  }
  v6 = pv + 125;
  if ( !pv[125] )
  {
    v7 = CreateThreadpoolTimer(lambda_f6905a9ca7d137af961aa077b7ca39b8_::_lambda_invoker_cdecl_, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      pv + 125,
      v7);
    if ( !*v6 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1568LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v8);
    }
    v9 = *v6;
    if ( *v6 )
    {
      pftDueTime = (_FILETIME)(-10000000LL * *((unsigned int *)pv + 17));
      SetThreadpoolTimer(v9, &pftDueTime, 0, 0x3E8u);
      if ( StartWindowTelemetry::IsEnabled(v10) )
      {
        XamlLauncherState::StartTrackingCpuUsageOfCriticalProcesses((XamlLauncherState *)pv);
      }
    }
  }
  v11 = pv + 126;
  if ( !pv[126] )
  {
    v12 = CreateThreadpoolTimer(lambda_366d32c7985cad6be2686e905051f209_::_lambda_invoker_cdecl_, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      pv + 126,
      v12);
    if ( !*v11 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1595LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v13);
    }
    v14 = *v11;
    if ( *v11 )
    {
      pftDueTime = (_FILETIME)-100000000LL;
      SetThreadpoolTimer(v14, &pftDueTime, 0, 0x3E8u);
    }
  }
  v15 = pv + 127;
  if ( !pv[127] )
  {
    v16 = CreateThreadpoolTimer(lambda_5384bb77a032ee15e026d6375920cb0d_::_lambda_invoker_cdecl_, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      pv + 127,
      v16);
    if ( !*v15 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1634LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v17);
    }
    v18 = *v15;
    if ( *v15 )
    {
      pftDueTime = (_FILETIME)-300000000LL;
      SetThreadpoolTimer(v18, &pftDueTime, 0, 0x3E8u);
    }
  }
}
