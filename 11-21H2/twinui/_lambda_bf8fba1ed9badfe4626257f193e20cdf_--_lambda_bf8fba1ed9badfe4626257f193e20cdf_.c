/*
 * XREFs of _lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_ @ 0x180198AD4
 * Callers:
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x18019F5A0 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANS.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // r10
  __int64 *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v7 = a1;
  v8 = a3;
  v9 = *(_QWORD *)a2;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  *(_QWORD *)(v7 + 16) = v8[1];
  v10 = v8[2];
  v8[2] = 0LL;
  *(_QWORD *)(v7 + 24) = v10;
  v11 = *v8;
  *v8 = 0LL;
  v8[1] = 0LL;
  *(_QWORD *)(v7 + 8) = v11;
  v12 = *a4;
  *(_BYTE *)(v7 + 32) = 0;
  *(_QWORD *)(v7 + 40) = v12;
  *((_BYTE *)v8 + 24) = 1;
  *(_DWORD *)(v7 + 48) = *a5;
  *(_DWORD *)(v7 + 52) = *a6;
  result = v7;
  *(_QWORD *)(v7 + 56) = *a7;
  return result;
}
