/*
 * XREFs of wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___ @ 0x1801F5E90
 * Callers:
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x180201080 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x18035DBA7 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_deade0564d0271edb2fb9b20a9250a16_::operator() @ 0x1801F7B5C (_lambda_deade0564d0271edb2fb9b20a9250a16_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_deade0564d0271edb2fb9b20a9250a16_::operator()();
  }
  return result;
}
