/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180195574
 * Callers:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18019285C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x18019299C (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180219410 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AJPEAU_WNF_USER_SUBSCRIPTION@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAU_WNF_USER_SUBSCRIPTION@@@ZAEAPEAU1@@Z @ 0x18019159C (--$invoke@P6AJPEAU_WNF_USER_SUBSCRIPTION@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAU_WNF_USER_SUBSCRIPT.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        __int64 *a1,
        __int64 a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall *v7)(_QWORD); // [rsp+40h] [rbp+18h] BYREF

  if ( *a1 )
  {
    v6 = *a1;
    v4 = 0;
    LastError = GetLastError();
    v7 = (__int64 (__fastcall *)(_QWORD))RtlUnsubscribeWnfNotificationWaitForCompletion;
    wistd::invoke<long (*)(_WNF_USER_SUBSCRIPTION *),_WNF_USER_SUBSCRIPTION * &>(&v7, &v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = a2;
}
