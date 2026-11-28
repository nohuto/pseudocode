/*
 * XREFs of wil::details::lambda_call__lambda_01a2348a19eaff6bdb5f61c25f6d20b5___::_lambda_call__lambda_01a2348a19eaff6bdb5f61c25f6d20b5___ @ 0x18029F78C
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::RegisterInterface_::_1_::dtor$2 @ 0x18032A6EE (_Microsoft--Diagnostics--ApiServer--RegisterInterface_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall wil::details::lambda_call__lambda_01a2348a19eaff6bdb5f61c25f6d20b5___::_lambda_call__lambda_01a2348a19eaff6bdb5f61c25f6d20b5___(
        __int64 a1)
{
  RPC_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return RpcServerUnregisterIfEx(*(RPC_IF_HANDLE *)a1, 0LL, 1);
  }
  return result;
}
