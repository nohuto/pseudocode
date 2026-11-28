/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0 @ 0x1801B369C
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801BCE70 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax

  v9 = *(_QWORD *)a2;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v9 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 24) = 1;
  v10 = *a4;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = v10;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 40));
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_BYTE *)(a5 + 24) = 1;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 84) = *a7;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a8 + 8);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a8 + 16);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)a8;
  result = a1;
  *(_QWORD *)a8 = 0LL;
  *(_QWORD *)(a8 + 16) = 0LL;
  *(_QWORD *)(a8 + 8) = 0LL;
  *(_BYTE *)(a8 + 24) = 1;
  return result;
}
