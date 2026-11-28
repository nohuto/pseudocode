/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0 @ 0x1801989C8
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801A57D0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 a9)
{
  __int64 v9; // r10
  __int64 *v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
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
  *(_BYTE *)(v9 + 32) = 0;
  *(_BYTE *)(v9 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(v9 + 48) = a4[1];
  v15 = a4[2];
  a4[2] = 0LL;
  *(_QWORD *)(v9 + 56) = v15;
  v16 = *a4;
  *a4 = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(v9 + 40) = v16;
  *((_BYTE *)a4 + 24) = 1;
  *(_BYTE *)(v9 + 72) = *a5;
  *(_BYTE *)(v9 + 73) = *a6;
  *(_BYTE *)(v9 + 74) = *a7;
  *(_BYTE *)(v9 + 75) = *a8;
  v17 = *(_OWORD *)(a9 + 16);
  *(_OWORD *)(v9 + 80) = *(_OWORD *)a9;
  v18 = *(_OWORD *)(a9 + 32);
  *(_OWORD *)(v9 + 96) = v17;
  v19 = *(_OWORD *)(a9 + 48);
  *(_OWORD *)(v9 + 112) = v18;
  v20 = *(_OWORD *)(a9 + 64);
  *(_OWORD *)(v9 + 128) = v19;
  v21 = *(_OWORD *)(a9 + 80);
  *(_OWORD *)(v9 + 144) = v20;
  *(_QWORD *)&v20 = *(_QWORD *)(a9 + 96);
  result = v9;
  *(_OWORD *)(v9 + 160) = v21;
  *(_QWORD *)(v9 + 176) = v20;
  return result;
}
