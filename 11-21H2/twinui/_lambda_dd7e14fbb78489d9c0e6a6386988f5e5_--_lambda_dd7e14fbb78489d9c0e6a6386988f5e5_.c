/*
 * XREFs of _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_ @ 0x180198DEC
 * Callers:
 *     ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x18019FBF0 (-LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v6; // r10
  __int64 *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax

  v6 = a1;
  v7 = a3;
  v8 = *(_QWORD *)a2;
  *(_QWORD *)v6 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 244), a2);
  *(_QWORD *)(v6 + 16) = v7[1];
  v9 = v7[2];
  v7[2] = 0LL;
  *(_QWORD *)(v6 + 24) = v9;
  v10 = *v7;
  *v7 = 0LL;
  v7[1] = 0LL;
  *(_QWORD *)(v6 + 8) = v10;
  v11 = *a4;
  *(_BYTE *)(v6 + 32) = 0;
  *(_QWORD *)(v6 + 40) = v11;
  *((_BYTE *)v7 + 24) = 1;
  *(_DWORD *)(v6 + 48) = *a5;
  result = v6;
  *(_DWORD *)(v6 + 52) = *a6;
  return result;
}
