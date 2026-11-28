/*
 * XREFs of _lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839__0 @ 0x180198264
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x18019F770 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839__0(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 result; // rax

  v9 = *(_QWORD *)a2;
  v10 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v10 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v10 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v10;
  v11 = *a4;
  *(_QWORD *)v10 = 0LL;
  *(_QWORD *)(v10 + 16) = 0LL;
  *(_QWORD *)(v10 + 8) = 0LL;
  *(_BYTE *)(v10 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = v11;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_BYTE *)(a5 + 24) = 1;
  v12 = *a6;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = v12;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 80));
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a7 + 8);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a7 + 16);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)a7;
  *(_QWORD *)a7 = 0LL;
  *(_QWORD *)(a7 + 16) = 0LL;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_BYTE *)(a7 + 24) = 1;
  result = a1;
  *(_DWORD *)(a1 + 120) = *a8;
  return result;
}
