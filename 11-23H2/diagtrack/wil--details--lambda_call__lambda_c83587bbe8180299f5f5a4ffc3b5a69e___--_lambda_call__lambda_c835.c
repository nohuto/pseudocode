/*
 * XREFs of wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___ @ 0x1801F4D10
 * Callers:
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x180203090 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x18035C104 (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c83587bbe8180299f5f5a4ffc3b5a69e_::operator() @ 0x1801F69A4 (_lambda_c83587bbe8180299f5f5a4ffc3b5a69e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_c83587bbe8180299f5f5a4ffc3b5a69e_::operator()();
  }
  return result;
}
