/*
 * XREFs of _lambda_2eb1a44dd607e45e44b9daa357571e6e_::_lambda_2eb1a44dd607e45e44b9daa357571e6e_ @ 0x180197B88
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801A0B20 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_2eb1a44dd607e45e44b9daa357571e6e_::_lambda_2eb1a44dd607e45e44b9daa357571e6e_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v4; // r10
  __int64 *v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax

  v4 = a1;
  v5 = a3;
  v6 = *(_QWORD *)a2;
  *(_QWORD *)v4 = *(_QWORD *)a2;
  if ( v6 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 244), a2);
  *(_QWORD *)(v4 + 16) = v5[1];
  v7 = v5[2];
  v5[2] = 0LL;
  *(_QWORD *)(v4 + 24) = v7;
  v8 = *v5;
  *v5 = 0LL;
  v5[1] = 0LL;
  *(_QWORD *)(v4 + 8) = v8;
  v9 = *a4;
  *(_BYTE *)(v4 + 32) = 0;
  *(_QWORD *)(v4 + 40) = v9;
  result = v4;
  *((_BYTE *)v5 + 24) = 1;
  return result;
}
