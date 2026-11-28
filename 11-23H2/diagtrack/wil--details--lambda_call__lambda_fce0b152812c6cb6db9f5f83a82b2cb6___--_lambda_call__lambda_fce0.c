/*
 * XREFs of wil::details::lambda_call__lambda_fce0b152812c6cb6db9f5f83a82b2cb6___::_lambda_call__lambda_fce0b152812c6cb6db9f5f83a82b2cb6___ @ 0x1801F4D90
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_1_::dtor$1 @ 0x18035C203 (_Microsoft--Diagnostics--UtcApiManager--QueryDiagnosticCollectionState_--_1_--dtor$1.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_fce0b152812c6cb6db9f5f83a82b2cb6___::_lambda_call__lambda_fce0b152812c6cb6db9f5f83a82b2cb6___(
        __int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rdi
  __int64 i; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(__int64 **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = v1[1];
    for ( i = *v1; i != v2; i += 16LL )
      operator delete[](*(void **)(i + 8));
  }
}
