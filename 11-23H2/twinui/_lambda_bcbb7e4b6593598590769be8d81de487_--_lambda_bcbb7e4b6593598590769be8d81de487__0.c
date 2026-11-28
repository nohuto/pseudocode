/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0 @ 0x1801B40C8
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801C0F90 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 a9)
{
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rcx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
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
  *(_BYTE *)(v9 + 32) = v10;
  *(_BYTE *)(v9 + 64) = v10;
  *(_QWORD *)a3 = v10;
  *(_QWORD *)(a3 + 16) = v10;
  *(_QWORD *)(a3 + 8) = v10;
  *(_BYTE *)(a3 + 24) = 1;
  *(_QWORD *)(v9 + 48) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(v9 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(v9 + 40) = *(_QWORD *)a4;
  *(_QWORD *)a4 = v10;
  *(_QWORD *)(a4 + 16) = v10;
  *(_QWORD *)(a4 + 8) = v10;
  *(_BYTE *)(a4 + 24) = 1;
  *(_BYTE *)(v9 + 72) = *a5;
  *(_BYTE *)(v9 + 73) = *a6;
  *(_BYTE *)(v9 + 74) = *a7;
  *(_BYTE *)(v9 + 75) = *a8;
  v12 = *(_OWORD *)(a9 + 16);
  *(_OWORD *)(v9 + 80) = *(_OWORD *)a9;
  v13 = *(_OWORD *)(a9 + 32);
  *(_OWORD *)(v9 + 96) = v12;
  v14 = *(_OWORD *)(a9 + 48);
  *(_OWORD *)(v9 + 112) = v13;
  v15 = *(_OWORD *)(a9 + 64);
  *(_OWORD *)(v9 + 128) = v14;
  v16 = *(_OWORD *)(a9 + 80);
  *(_OWORD *)(v9 + 144) = v15;
  *(_QWORD *)&v15 = *(_QWORD *)(a9 + 96);
  result = v9;
  *(_OWORD *)(v9 + 160) = v16;
  *(_QWORD *)(v9 + 176) = v15;
  return result;
}
