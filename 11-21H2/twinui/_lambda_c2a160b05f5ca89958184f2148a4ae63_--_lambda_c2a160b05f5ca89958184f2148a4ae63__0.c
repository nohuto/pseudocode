/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0 @ 0x180198C44
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801A4390 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // rdx

  v10 = *(_QWORD *)a2;
  v11 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v10 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 244), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v11 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v11 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v11;
  v12 = *a4;
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 8) = 0LL;
  *(_BYTE *)(v11 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = v12;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_BYTE *)(a5 + 24) = 1;
  v13 = *a6;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = v13;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 80));
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a7 + 8);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a7 + 16);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)a7;
  *(_QWORD *)a7 = 0LL;
  *(_QWORD *)(a7 + 16) = 0LL;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_BYTE *)(a7 + 24) = 1;
  *(_DWORD *)(a1 + 120) = *a8;
  *(_QWORD *)(a1 + 128) = *a9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 128));
  return a1;
}
