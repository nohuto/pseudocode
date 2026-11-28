/*
 * XREFs of _lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_ @ 0x1801B3ED4
 * Callers:
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BCB90 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 a6)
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
  *(_QWORD *)a3 = v7;
  *(_QWORD *)(a3 + 16) = v7;
  *(_QWORD *)(a3 + 8) = v7;
  *(_BYTE *)(a3 + 24) = 1;
  *(_BYTE *)(v6 + 32) = v7;
  *(_QWORD *)(v6 + 40) = v9;
  *(_QWORD *)(v6 + 48) = *a5;
  *(_BYTE *)(v6 + 80) = v7;
  *(_QWORD *)(v6 + 64) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)(v6 + 72) = *(_QWORD *)(a6 + 16);
  *(_QWORD *)(v6 + 56) = *(_QWORD *)a6;
  result = v6;
  *(_QWORD *)a6 = v7;
  *(_QWORD *)(a6 + 16) = v7;
  *(_QWORD *)(a6 + 8) = v7;
  *(_BYTE *)(a6 + 24) = 1;
  return result;
}
