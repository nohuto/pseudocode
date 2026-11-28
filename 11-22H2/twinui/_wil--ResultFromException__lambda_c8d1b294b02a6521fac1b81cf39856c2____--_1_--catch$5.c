/*
 * XREFs of _wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____::_1_::catch$5 @ 0x1800F8C3D
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18014D32C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____::_1_::catch_5(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
