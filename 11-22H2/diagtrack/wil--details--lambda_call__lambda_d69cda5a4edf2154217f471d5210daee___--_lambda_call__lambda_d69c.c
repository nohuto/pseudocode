/*
 * XREFs of wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x180166994
 * Callers:
 *     _Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor$1 @ 0x180364902 (_Microsoft--Diagnostics--RunningTraceInfo--OnServiceStartup_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801015A8 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160F20 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::RunningTraceInfo **)a1);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(*(Microsoft::Diagnostics::RunningTraceInfo **)a1);
  }
}
