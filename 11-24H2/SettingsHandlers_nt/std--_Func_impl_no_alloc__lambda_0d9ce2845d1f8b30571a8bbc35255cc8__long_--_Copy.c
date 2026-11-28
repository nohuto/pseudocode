/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Copy @ 0x1800BF190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BB684 (-InternalAddRef@-$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  *a2 = off_1802E5418;
  a2[1] = *(_QWORD *)(a1 + 8);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef(a2 + 1);
  return v2;
}
