/*
 * XREFs of wil::details::lambda_call__lambda_64a8d716ec17b120d6e74dea27dd20a9___::_lambda_call__lambda_64a8d716ec17b120d6e74dea27dd20a9___ @ 0x1801E8D14
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$0 @ 0x1803216F7 (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator() @ 0x1801E98D4 (_lambda_64a8d716ec17b120d6e74dea27dd20a9_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_64a8d716ec17b120d6e74dea27dd20a9___::_lambda_call__lambda_64a8d716ec17b120d6e74dea27dd20a9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
  }
  return result;
}
