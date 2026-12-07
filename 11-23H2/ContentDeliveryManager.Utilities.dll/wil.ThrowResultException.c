/*
 * XREFs of ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z
 * Callers:
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException )
  {
    wil::details::g_pfnThrowResultException(this);
  }
}
