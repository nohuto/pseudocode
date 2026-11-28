/*
 * XREFs of wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___ @ 0x1801203F0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$1 @ 0x180347E44 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c30787208b28924d29dff37d7036f660_::operator() @ 0x18015EBC0 (_lambda_c30787208b28924d29dff37d7036f660_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c30787208b28924d29dff37d7036f660_::operator()(a1);
  }
  return result;
}
