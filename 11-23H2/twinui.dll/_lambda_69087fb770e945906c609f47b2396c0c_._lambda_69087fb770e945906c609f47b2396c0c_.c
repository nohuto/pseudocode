/*
 * XREFs of _lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_
 * Callers:
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_(
        __int64 a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v7; // r10
  ULONGLONG Ptr; // rcx
  __int64 v9; // rax
  __int64 result; // rax

  v7 = 0LL;
  Ptr = a2->Ptr;
  *(_QWORD *)a1 = a2->Ptr;
  if ( Ptr )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(Ptr + 244), (volatile int *)a2);
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  v9 = *a4;
  *(_BYTE *)(a1 + 32) = v7;
  *(_QWORD *)(a1 + 40) = v9;
  *(_QWORD *)a3 = v7;
  *(_QWORD *)(a3 + 16) = v7;
  *(_QWORD *)(a3 + 8) = v7;
  *(_BYTE *)(a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 48));
  result = a1;
  *(_DWORD *)(a1 + 56) = *a6;
  return result;
}
