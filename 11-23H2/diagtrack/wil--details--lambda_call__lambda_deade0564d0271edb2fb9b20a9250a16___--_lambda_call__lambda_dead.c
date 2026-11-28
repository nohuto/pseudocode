/*
 * XREFs of wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___ @ 0x1801F4D50
 * Callers:
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1801FFF40 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x18035BEE5 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_deade0564d0271edb2fb9b20a9250a16_::operator() @ 0x1801F6A1C (_lambda_deade0564d0271edb2fb9b20a9250a16_--operator().c)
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
