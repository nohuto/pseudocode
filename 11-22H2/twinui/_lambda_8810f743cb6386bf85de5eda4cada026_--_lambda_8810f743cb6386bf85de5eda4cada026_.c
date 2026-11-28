/*
 * XREFs of _lambda_8810f743cb6386bf85de5eda4cada026_::_lambda_8810f743cb6386bf85de5eda4cada026_ @ 0x1801B3FD8
 * Callers:
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801BAEC0 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRAN.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_8810f743cb6386bf85de5eda4cada026_::_lambda_8810f743cb6386bf85de5eda4cada026_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax

  v6 = a1;
  v7 = 0LL;
  v8 = *(_QWORD *)a2;
  *(_QWORD *)v6 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 244), a2);
  *(_QWORD *)(v6 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v6 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v6 + 8) = *(_QWORD *)a3;
  v9 = *a4;
  *(_BYTE *)(v6 + 32) = v7;
  *(_QWORD *)(v6 + 40) = v9;
  *(_QWORD *)a3 = v7;
  *(_QWORD *)(a3 + 16) = v7;
  *(_QWORD *)(a3 + 8) = v7;
  *(_BYTE *)(a3 + 24) = 1;
  *(_DWORD *)(v6 + 48) = *a5;
  result = v6;
  *(_DWORD *)(v6 + 52) = *a6;
  return result;
}
