/*
 * XREFs of wil::details::lambda_call__lambda_d099510b46f90d92e34bf1410343dd35___::_lambda_call__lambda_d099510b46f90d92e34bf1410343dd35___ @ 0x1801D1E44
 * Callers:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x18031F303 (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d099510b46f90d92e34bf1410343dd35_::operator() @ 0x1801D20E4 (_lambda_d099510b46f90d92e34bf1410343dd35_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d099510b46f90d92e34bf1410343dd35___::_lambda_call__lambda_d099510b46f90d92e34bf1410343dd35___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d099510b46f90d92e34bf1410343dd35_::operator()();
  }
  return result;
}
