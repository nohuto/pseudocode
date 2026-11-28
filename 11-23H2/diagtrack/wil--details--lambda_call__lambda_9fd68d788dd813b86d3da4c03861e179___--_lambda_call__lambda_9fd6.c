/*
 * XREFs of wil::details::lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___::_lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___ @ 0x1801F4CD0
 * Callers:
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x1801FF100 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_1_::dtor$0 @ 0x18035BD6E (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9fd68d788dd813b86d3da4c03861e179_::operator() @ 0x1801F6898 (_lambda_9fd68d788dd813b86d3da4c03861e179_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___::_lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_9fd68d788dd813b86d3da4c03861e179_::operator()();
  }
  return result;
}
