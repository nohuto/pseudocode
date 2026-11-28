/*
 * XREFs of _lambda_25feb5b8ee00e31cdaac67928aa52910_::_lambda_25feb5b8ee00e31cdaac67928aa52910_ @ 0x1805B72C4
 * Callers:
 *     ExecuteItemCommandAsync @ 0x1805BB014 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_25feb5b8ee00e31cdaac67928aa52910_::_lambda_25feb5b8ee00e31cdaac67928aa52910_(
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
