/*
 * XREFs of _lambda_4bcb10ded28efb1406062cf5318a9842_::_lambda_4bcb10ded28efb1406062cf5318a9842_ @ 0x180197DE4
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x18019F380 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_4bcb10ded28efb1406062cf5318a9842_::_lambda_4bcb10ded28efb1406062cf5318a9842_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // r10
  __int64 *v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 result; // rax

  v9 = a1;
  v10 = a3;
  v11 = *(_QWORD *)a2;
  *(_QWORD *)v9 = *(_QWORD *)a2;
  if ( v11 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 244), a2);
  v12 = v10[1];
  v10[1] = 0LL;
  *(_QWORD *)(v9 + 16) = v12;
  v13 = v10[2];
  v10[2] = 0LL;
  *(_QWORD *)(v9 + 24) = v13;
  v14 = *v10;
  *v10 = 0LL;
  *(_QWORD *)(v9 + 8) = v14;
  *((_BYTE *)v10 + 24) = 1;
  v15 = a4[1];
  *(_BYTE *)(v9 + 32) = 0;
  *(_QWORD *)(v9 + 48) = v15;
  v16 = a4[2];
  a4[2] = 0LL;
  *(_QWORD *)(v9 + 56) = v16;
  v17 = *a4;
  *a4 = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(v9 + 40) = v17;
  *(_BYTE *)(v9 + 64) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_DWORD *)(v9 + 72) = *a5;
  *(_QWORD *)(v9 + 80) = *a6;
  *(_DWORD *)(v9 + 88) = *a7;
  *(_QWORD *)(v9 + 96) = *a8;
  result = v9;
  *(_DWORD *)(v9 + 104) = *a9;
  return result;
}
