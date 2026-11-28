/*
 * XREFs of _lambda_a7c34c2cb40c1f86baa5750523166594_::_lambda_a7c34c2cb40c1f86baa5750523166594_ @ 0x180198530
 * Callers:
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801A11F0 (-LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_a7c34c2cb40c1f86baa5750523166594_::_lambda_a7c34c2cb40c1f86baa5750523166594_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rax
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
  v12 = *a4;
  *(_BYTE *)(a1 + 32) = v9;
  *(_QWORD *)(a1 + 40) = v12;
  *(_QWORD *)v11 = v9;
  *(_QWORD *)(v11 + 16) = v9;
  *(_QWORD *)(v11 + 8) = v9;
  *(_BYTE *)(v11 + 24) = 1;
  *(_DWORD *)(a1 + 48) = *a5;
  *(_DWORD *)(a1 + 52) = *a6;
  *(_QWORD *)(a1 + 56) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  result = a1;
  *(_DWORD *)(a1 + 64) = *a8;
  return result;
}
