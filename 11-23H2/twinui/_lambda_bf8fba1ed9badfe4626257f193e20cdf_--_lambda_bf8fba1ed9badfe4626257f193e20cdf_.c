/*
 * XREFs of _lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_ @ 0x1801B41CC
 * Callers:
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x1801BAD30 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANS.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax

  v7 = a1;
  v8 = 0LL;
  v9 = *(_QWORD *)a2;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  *(_QWORD *)(v7 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v7 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v7 + 8) = *(_QWORD *)a3;
  v10 = *a4;
  *(_BYTE *)(v7 + 32) = v8;
  *(_QWORD *)(v7 + 40) = v10;
  *(_QWORD *)a3 = v8;
  *(_QWORD *)(a3 + 16) = v8;
  *(_QWORD *)(a3 + 8) = v8;
  *(_BYTE *)(a3 + 24) = 1;
  *(_DWORD *)(v7 + 48) = *a5;
  *(_DWORD *)(v7 + 52) = *a6;
  result = v7;
  *(_QWORD *)(v7 + 56) = *a7;
  return result;
}
