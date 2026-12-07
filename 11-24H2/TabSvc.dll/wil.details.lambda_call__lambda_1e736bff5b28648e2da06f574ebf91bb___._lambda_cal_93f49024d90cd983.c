/*
 * XREFs of wil::details::lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___::_lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___
 * Callers:
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::dtor$2
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___::_lambda_call__lambda_1e736bff5b28648e2da06f574ebf91bb___(
        __int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    tip2::details::shared_data<1,0,0>::complete_without_lock(*(_QWORD *)(v1 + 56) + 8LL);
  }
}
