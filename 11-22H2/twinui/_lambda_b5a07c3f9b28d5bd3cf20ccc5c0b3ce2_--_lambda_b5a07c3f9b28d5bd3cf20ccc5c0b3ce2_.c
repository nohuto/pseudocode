/*
 * XREFs of _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_ @ 0x1801B44E4
 * Callers:
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801BAA90 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  v5 = a1;
  v6 = 0LL;
  v7 = *(_QWORD *)a2;
  *(_QWORD *)v5 = *(_QWORD *)a2;
  if ( v7 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 244), a2);
  *(_QWORD *)(v5 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v5 + 8) = *(_QWORD *)a3;
  v8 = *a4;
  *(_BYTE *)(v5 + 32) = v6;
  *(_QWORD *)(v5 + 40) = v8;
  *(_QWORD *)a3 = v6;
  *(_QWORD *)(a3 + 16) = v6;
  *(_QWORD *)(a3 + 8) = v6;
  *(_BYTE *)(a3 + 24) = 1;
  result = v5;
  *(_DWORD *)(v5 + 48) = *a5;
  return result;
}
