/*
 * XREFs of _lambda_6488f53b978baa2638293158811027ee_::_lambda_6488f53b978baa2638293158811027ee_ @ 0x180198060
 * Callers:
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x18019EFB0 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_6488f53b978baa2638293158811027ee_::_lambda_6488f53b978baa2638293158811027ee_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // r10
  __int64 *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 result; // rax

  v7 = a1;
  v8 = a3;
  v9 = *(_QWORD *)a2;
  *(_QWORD *)v7 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  v10 = v8[1];
  v8[1] = 0LL;
  *(_QWORD *)(v7 + 16) = v10;
  v11 = v8[2];
  v8[2] = 0LL;
  *(_QWORD *)(v7 + 24) = v11;
  v12 = *v8;
  *v8 = 0LL;
  *(_QWORD *)(v7 + 8) = v12;
  *((_BYTE *)v8 + 24) = 1;
  v13 = a4[1];
  *(_BYTE *)(v7 + 32) = 0;
  *(_QWORD *)(v7 + 48) = v13;
  v14 = a4[2];
  a4[2] = 0LL;
  *(_QWORD *)(v7 + 56) = v14;
  v15 = *a4;
  *a4 = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(v7 + 40) = v15;
  *(_BYTE *)(v7 + 64) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_QWORD *)(v7 + 72) = *a5;
  *(_DWORD *)(v7 + 80) = *a6;
  result = v7;
  *(_DWORD *)(v7 + 84) = *a7;
  return result;
}
