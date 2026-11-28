/*
 * XREFs of wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___ @ 0x1801F5C60
 * Callers:
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x180200D70 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1802021D0 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_1_::dtor$0 @ 0x18035DB44 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x18035DC67 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3d542ed9a5d30f9337d343d4414b672e_::operator() @ 0x1801F6514 (_lambda_3d542ed9a5d30f9337d343d4414b672e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_3d542ed9a5d30f9337d343d4414b672e_::operator()();
  }
  return result;
}
