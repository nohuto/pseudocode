/*
 * XREFs of _lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_
 * Callers:
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_(
        __int64 a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v9; // r10
  ULONGLONG Ptr; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 result; // rax

  v9 = 0LL;
  Ptr = a2->Ptr;
  *(_QWORD *)a1 = a2->Ptr;
  if ( Ptr )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(Ptr + 244), (volatile int *)a2);
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  *(_QWORD *)a3 = v9;
  *(_QWORD *)(a3 + 16) = v9;
  *(_QWORD *)(a3 + 8) = v9;
  *(_BYTE *)(a3 + 24) = 1;
  v11 = *(_QWORD *)(a4 + 8);
  *(_BYTE *)(a1 + 32) = v9;
  *(_QWORD *)(a1 + 48) = v11;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a4;
  *(_BYTE *)(a1 + 64) = v9;
  *(_QWORD *)a4 = v9;
  *(_QWORD *)(a4 + 16) = v9;
  v12 = *a5;
  *(_QWORD *)(a4 + 8) = v9;
  *(_BYTE *)(a4 + 24) = 1;
  *(_QWORD *)(a1 + 72) = v12;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_QWORD *)(a1 + 88) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 88));
  result = a1;
  *(_DWORD *)(a1 + 96) = *a8;
  return result;
}
