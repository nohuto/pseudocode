/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAU1@@Z$1?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800BB578
 * Callers:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x1800BB698 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$invoke@P6AXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@ZAEAPEAU1@@Z @ 0x180100C6C (--$invoke@P6AXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAUFEATUR.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (*)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned __int64,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (*)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned __int64,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  void (__fastcall *v2)(wil::details *__hidden, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v3 = *a1;
    v2 = wil::details::WilApi_UnsubscribeFeatureStateChangeNotification;
    return wistd::invoke<void (*)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),FEATURE_STATE_CHANGE_SUBSCRIPTION__ * &>(
             &v2,
             &v3);
  }
  return result;
}
