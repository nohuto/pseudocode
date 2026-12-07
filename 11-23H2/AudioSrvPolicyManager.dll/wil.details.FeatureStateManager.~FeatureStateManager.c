/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z
 *     wil_details_RtlUnregisterFeatureConfigurationChangeNotification
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  _TP_TIMER *v3; // rdi
  _TP_TIMER *v4; // rdi
  void *v5; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  _TP_TIMER *v10; // rcx
  _TP_TIMER *v11; // rcx
  char *v12; // rcx
  char v13; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  *(_BYTE *)this = 0;
  v3 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    v13 = 0;
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v3);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  }
  *((_QWORD *)this + 6) = 0LL;
  v4 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    v13 = 0;
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  }
  *((_QWORD *)this + 7) = 0LL;
  v5 = (void *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v5 )
  {
    operator delete(v5);
  }
  v6 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)*((_QWORD *)this + 28);
  if ( v6 )
  {
    wil::details::UnsubscribeProcessWideUsageFlush(v6, a2);
  }
  v7 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v7 )
  {
    operator delete(v7);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v8 = *((_QWORD *)this + 18);
  if ( v8 )
  {
    wil_details_RtlUnregisterFeatureConfigurationChangeNotification(v8);
  }
  v9 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v9 )
  {
    operator delete(v9);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v10 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v10 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v10);
  }
  v11 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v11 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v11);
  }
  v12 = (char *)*((_QWORD *)this + 2);
  if ( v12 )
  {
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v12);
  }
}
