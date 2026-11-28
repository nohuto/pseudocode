/*
 * XREFs of _lambda_38f607472c04bd923cb6ce614d3e8351_::_lambda_38f607472c04bd923cb6ce614d3e8351_ @ 0x180197CA4
 * Callers:
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x1801A28E0 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_38f607472c04bd923cb6ce614d3e8351_::_lambda_38f607472c04bd923cb6ce614d3e8351_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _DWORD *a6)
{
  __int64 v6; // r10
  __int64 *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax

  v6 = a1;
  v7 = a3;
  v8 = *(_QWORD *)a2;
  *(_QWORD *)v6 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 244), a2);
  v9 = v7[1];
  v7[1] = 0LL;
  *(_QWORD *)(v6 + 16) = v9;
  v10 = v7[2];
  v7[2] = 0LL;
  *(_QWORD *)(v6 + 24) = v10;
  v11 = *v7;
  *v7 = 0LL;
  *(_QWORD *)(v6 + 8) = v11;
  v12 = *a4;
  *((_BYTE *)v7 + 24) = 1;
  *(_BYTE *)(v6 + 32) = 0;
  *(_QWORD *)(v6 + 40) = v12;
  *(_QWORD *)(v6 + 56) = a5[1];
  v13 = a5[2];
  a5[2] = 0LL;
  *(_QWORD *)(v6 + 64) = v13;
  v14 = *a5;
  *a5 = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(v6 + 48) = v14;
  *((_BYTE *)a5 + 24) = 1;
  *(_BYTE *)(v6 + 72) = 0;
  result = v6;
  *(_DWORD *)(v6 + 80) = *a6;
  return result;
}
