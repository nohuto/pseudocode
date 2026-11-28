/*
 * XREFs of _lambda_4bcb10ded28efb1406062cf5318a9842_::_lambda_4bcb10ded28efb1406062cf5318a9842_ @ 0x1801B3514
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1801BAB10 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_4bcb10ded28efb1406062cf5318a9842_::_lambda_4bcb10ded28efb1406062cf5318a9842_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 result; // rax

  v9 = a1;
  v10 = 0LL;
  v11 = *(_QWORD *)a2;
  *(_QWORD *)v9 = *(_QWORD *)a2;
  if ( v11 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 244), a2);
  *(_QWORD *)(v9 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v9 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v9 + 8) = *(_QWORD *)a3;
  *(_QWORD *)a3 = v10;
  *(_QWORD *)(a3 + 16) = v10;
  *(_QWORD *)(a3 + 8) = v10;
  *(_BYTE *)(a3 + 24) = 1;
  v12 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(v9 + 32) = v10;
  *(_QWORD *)(v9 + 48) = v12;
  *(_QWORD *)(v9 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(v9 + 40) = *(_QWORD *)a4;
  *(_BYTE *)(v9 + 64) = v10;
  *(_QWORD *)a4 = v10;
  *(_QWORD *)(a4 + 16) = v10;
  *(_QWORD *)(a4 + 8) = v10;
  *(_BYTE *)(a4 + 24) = 1;
  *(_DWORD *)(v9 + 72) = *a5;
  *(_QWORD *)(v9 + 80) = *a6;
  *(_DWORD *)(v9 + 88) = *a7;
  *(_QWORD *)(v9 + 96) = *a8;
  result = v9;
  *(_DWORD *)(v9 + 104) = *a9;
  return result;
}
