/*
 * XREFs of wil::details::lambda_call__lambda_f6051e7abcb519807fd549452bdbeaf0___::_lambda_call__lambda_f6051e7abcb519807fd549452bdbeaf0___ @ 0x18020FD88
 * Callers:
 *     _Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_1_::dtor$2 @ 0x18035E8EB (_Microsoft--Diagnostics--IAgentIoReceiver--SendFile_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_f6051e7abcb519807fd549452bdbeaf0_::operator() @ 0x18020FDA8 (_lambda_f6051e7abcb519807fd549452bdbeaf0_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f6051e7abcb519807fd549452bdbeaf0___::_lambda_call__lambda_f6051e7abcb519807fd549452bdbeaf0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()();
  }
  return result;
}
