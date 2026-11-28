/*
 * XREFs of _lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_ @ 0x180198110
 * Callers:
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x18019EAE0 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 result; // rax

  v7 = 0LL;
  v8 = *(_QWORD *)a2;
  v9 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v9 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v9;
  v10 = *a4;
  *(_BYTE *)(a1 + 32) = v7;
  *(_QWORD *)(a1 + 40) = v10;
  *(_QWORD *)v9 = v7;
  *(_QWORD *)(v9 + 16) = v7;
  *(_QWORD *)(v9 + 8) = v7;
  *(_BYTE *)(v9 + 24) = 1;
  *(_QWORD *)(a1 + 48) = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 48));
  result = a1;
  *(_DWORD *)(a1 + 56) = *a6;
  return result;
}
