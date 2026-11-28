/*
 * XREFs of wil::details::lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___::_lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___ @ 0x18001C894
 * Callers:
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::dtor$2 @ 0x1800381F2 (_CServiceModule--_TryLoadBacklightServer_--_1_--dtor$2.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18002C2B8 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___::_lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___(
        __int64 *a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    return tip2::details::shared_data<1,0,0>::complete_without_lock(*(_QWORD *)(v1 + 56) + 8LL);
  }
  return result;
}
