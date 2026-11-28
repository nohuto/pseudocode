/*
 * XREFs of _lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_ @ 0x180198470
 * Callers:
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x18019FF20 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801A2AD0 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax

  v9 = 0LL;
  v10 = *(_QWORD *)a2;
  v11 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v10 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v11 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v11 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v11;
  *(_QWORD *)v11 = v9;
  *(_QWORD *)(v11 + 16) = v9;
  *(_QWORD *)(v11 + 8) = v9;
  *(_BYTE *)(v11 + 24) = 1;
  v12 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(a1 + 32) = v9;
  *(_QWORD *)(a1 + 48) = v12;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a4;
  *(_BYTE *)(a1 + 64) = v9;
  *(_QWORD *)a4 = v9;
  *(_QWORD *)(a4 + 16) = v9;
  v13 = *a5;
  *(_QWORD *)(a4 + 8) = v9;
  *(_BYTE *)(a4 + 24) = 1;
  *(_QWORD *)(a1 + 72) = v13;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_QWORD *)(a1 + 88) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 88));
  result = a1;
  *(_DWORD *)(a1 + 96) = *a8;
  return result;
}
