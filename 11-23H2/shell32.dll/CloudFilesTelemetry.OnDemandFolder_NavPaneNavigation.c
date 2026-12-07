/*
 * XREFs of ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation(__int64 a1)
{
  _DWORD *v1; // rcx
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<CloudFileProvider>::get(
                   a1,
                   (void (__cdecl *)())_lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v1, (unsigned __int8 *)dword_18075BBC5, 0LL, 0LL, 2u, &v2);
  }
}
