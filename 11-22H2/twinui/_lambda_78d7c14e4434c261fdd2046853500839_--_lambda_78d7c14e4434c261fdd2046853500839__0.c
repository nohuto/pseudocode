/*
 * XREFs of _lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839__0 @ 0x1801B3EEC
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801BB470 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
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
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 result; // rax

  v9 = *(_QWORD *)a2;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  v10 = *a4;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = v10;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_BYTE *)(a5 + 24) = 1;
  v11 = *a6;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = v11;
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
