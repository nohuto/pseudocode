/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0 @ 0x180197AB4
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801A1A30 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 result; // rax

  v10 = 0LL;
  v11 = *(_QWORD *)a2;
  v12 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v11 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v12 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v12 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v12;
  *(_QWORD *)v12 = v10;
  *(_QWORD *)(v12 + 16) = v10;
  *(_QWORD *)(v12 + 8) = v10;
  *(_BYTE *)(v12 + 24) = 1;
  v13 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(a1 + 32) = v10;
  *(_QWORD *)(a1 + 48) = v13;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a4;
  *(_QWORD *)a4 = v10;
  *(_QWORD *)(a4 + 16) = v10;
  *(_QWORD *)(a4 + 8) = v10;
  *(_BYTE *)(a4 + 24) = 1;
  v14 = *a5;
  *(_BYTE *)(a1 + 64) = v10;
  *(_QWORD *)(a1 + 72) = v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 88) = *a7;
  *(_QWORD *)(a1 + 96) = *a8;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 96));
  result = a1;
  *(_DWORD *)(a1 + 104) = *a9;
  return result;
}
