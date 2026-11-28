/*
 * XREFs of _lambda_6488f53b978baa2638293158811027ee_::_lambda_6488f53b978baa2638293158811027ee_ @ 0x1801B3784
 * Callers:
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x1801BA740 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_6488f53b978baa2638293158811027ee_::_lambda_6488f53b978baa2638293158811027ee_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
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
  *(_QWORD *)a3 = v8;
  *(_QWORD *)(a3 + 16) = v8;
  *(_QWORD *)(a3 + 8) = v8;
  *(_BYTE *)(a3 + 24) = 1;
  v10 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(v7 + 32) = v8;
  *(_QWORD *)(v7 + 48) = v10;
  *(_QWORD *)(v7 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(v7 + 40) = *(_QWORD *)a4;
  *(_BYTE *)(v7 + 64) = v8;
  *(_QWORD *)a4 = v8;
  *(_QWORD *)(a4 + 16) = v8;
  *(_QWORD *)(v7 + 72) = *a5;
  *(_QWORD *)(a4 + 8) = v8;
  *(_BYTE *)(a4 + 24) = 1;
  *(_DWORD *)(v7 + 80) = *a6;
  result = v7;
  *(_DWORD *)(v7 + 84) = *a7;
  return result;
}
