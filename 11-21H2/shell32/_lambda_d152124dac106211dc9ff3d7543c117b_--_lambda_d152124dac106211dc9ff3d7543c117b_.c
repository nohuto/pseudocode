/*
 * XREFs of _lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x18051FC4C
 * Callers:
 *     ExecuteItemCommandAsync @ 0x180523654 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 v11; // xmm1_8
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 24) = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 40) = *a7;
  v11 = *(_QWORD *)(a8 + 16);
  result = a1;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a8;
  *(_QWORD *)(a1 + 64) = v11;
  return result;
}
