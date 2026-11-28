/*
 * XREFs of wil::details::lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___::_lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___ @ 0x180160350
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$7 @ 0x180350E0D (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$7.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___::_lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___(
        __int64 a1)
{
  void *v1; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = **(void ***)a1;
    if ( v1 )
      operator delete[](v1);
  }
}
