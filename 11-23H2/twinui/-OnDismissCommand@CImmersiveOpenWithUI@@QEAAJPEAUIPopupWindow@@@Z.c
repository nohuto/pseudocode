/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18027F530
 * Callers:
 *     <none>
 * Callees:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027C980 (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18027E9C0 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802854A8 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180286414 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDismissCommand(CImmersiveOpenWithUI *this, struct IPopupWindow *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  OpenWithTelemetry *v6; // rcx

  if ( !*((_BYTE *)this + 538) )
  {
    v3 = *((_QWORD *)this + 211);
    if ( OpenWithTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<OpenWithTelemetry>::get(
        v4,
        _lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
      OpenWithTelemetry::DialogDismissed_(v6, *((const unsigned __int16 **)this + 43), (const struct _GUID *)(v3 + 8));
    }
    CImmersiveOpenWithUI::_OnClose(this, 6LL, v5, 0LL);
    *((_BYTE *)this + 536) = 1;
  }
  return 0LL;
}
