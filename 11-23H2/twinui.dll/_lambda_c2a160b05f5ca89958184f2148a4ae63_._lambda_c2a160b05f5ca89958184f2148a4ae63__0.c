/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0(
        __int64 a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  ULONGLONG Ptr; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx

  Ptr = a2->Ptr;
  *(_QWORD *)a1 = a2->Ptr;
  if ( Ptr )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(Ptr + 244), (volatile int *)a2);
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  v11 = *a4;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 24) = 1;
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
  *(_DWORD *)(a1 + 120) = *a8;
  *(_QWORD *)(a1 + 128) = *a9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 128));
  return a1;
}
