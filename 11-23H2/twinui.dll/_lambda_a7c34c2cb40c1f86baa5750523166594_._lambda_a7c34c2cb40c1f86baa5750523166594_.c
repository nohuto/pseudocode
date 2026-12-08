/*
 * XREFs of _lambda_a7c34c2cb40c1f86baa5750523166594_::_lambda_a7c34c2cb40c1f86baa5750523166594_
 * Callers:
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall lambda_a7c34c2cb40c1f86baa5750523166594_::_lambda_a7c34c2cb40c1f86baa5750523166594_(
        __int64 a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        __int64 a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v9; // r10
  ULONGLONG Ptr; // rcx
  __int64 v11; // rax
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
  v11 = *a4;
  *(_BYTE *)(a1 + 32) = v9;
  *(_QWORD *)(a1 + 40) = v11;
  *(_QWORD *)a3 = v9;
  *(_QWORD *)(a3 + 16) = v9;
  *(_QWORD *)(a3 + 8) = v9;
  *(_BYTE *)(a3 + 24) = 1;
  *(_DWORD *)(a1 + 48) = *a5;
  *(_DWORD *)(a1 + 52) = *a6;
  *(_QWORD *)(a1 + 56) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  result = a1;
  *(_DWORD *)(a1 + 64) = *a8;
  return result;
}
