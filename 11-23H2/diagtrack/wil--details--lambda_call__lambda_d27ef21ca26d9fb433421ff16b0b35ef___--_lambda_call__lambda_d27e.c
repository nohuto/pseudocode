/*
 * XREFs of wil::details::lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___::_lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___ @ 0x1801F4D30
 * Callers:
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x1802076B0 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$0 @ 0x18035C5BD (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d27ef21ca26d9fb433421ff16b0b35ef_::operator() @ 0x1801F69E0 (_lambda_d27ef21ca26d9fb433421ff16b0b35ef_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___::_lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d27ef21ca26d9fb433421ff16b0b35ef_::operator()();
  }
  return result;
}
