/*
 * XREFs of wil::details::lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___::_lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___ @ 0x1801DD8B0
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E0A58 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x18035A1CD (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_efd069aee53cce239ab8701f7ac86964_::operator() @ 0x1801DDB4C (_lambda_efd069aee53cce239ab8701f7ac86964_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___::_lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_efd069aee53cce239ab8701f7ac86964_::operator()();
  }
  return result;
}
