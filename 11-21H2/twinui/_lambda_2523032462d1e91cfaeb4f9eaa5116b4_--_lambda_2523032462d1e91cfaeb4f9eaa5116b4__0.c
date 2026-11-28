/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x180197918
 * Callers:
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x1801A1EA0 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx

  v8 = 0LL;
  v9 = *(_QWORD *)a2;
  v10 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v10 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v10 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v10;
  *(_QWORD *)v10 = v8;
  *(_QWORD *)(v10 + 16) = v8;
  *(_QWORD *)(v10 + 8) = v8;
  *(_BYTE *)(v10 + 24) = 1;
  v11 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(a1 + 32) = v8;
  *(_QWORD *)(a1 + 48) = v11;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a4;
  *(_QWORD *)a4 = v8;
  *(_QWORD *)(a4 + 16) = v8;
  *(_QWORD *)(a4 + 8) = v8;
  *(_BYTE *)(a4 + 24) = 1;
  v12 = *(_QWORD *)(a5 + 8);
  *(_BYTE *)(a1 + 64) = v8;
  *(_QWORD *)(a1 + 80) = v12;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)a5;
  *(_QWORD *)a5 = v8;
  *(_QWORD *)(a5 + 16) = v8;
  *(_QWORD *)(a5 + 8) = v8;
  *(_BYTE *)(a5 + 24) = 1;
  v13 = *a6;
  *(_BYTE *)(a1 + 96) = v8;
  *(_QWORD *)(a1 + 104) = v13;
  *(_QWORD *)(a1 + 112) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 112));
  return a1;
}
