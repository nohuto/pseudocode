/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x180189008
 * Callers:
 *     DllMain @ 0x180159258 (DllMain.c)
 *     _lambda_95c921286c41d92a6d2e8c5e3f1d54c2_::operator() @ 0x1801887A4 (_lambda_95c921286c41d92a6d2e8c5e3f1d54c2_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180075BAC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 */

void MarkDiagTrackInactive(void)
{
  if ( g_diagTrackActiveEvent )
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (__int64 *)&g_diagTrackActiveEvent,
      0LL);
}
