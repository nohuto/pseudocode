/*
 * XREFs of _wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75____::_1_::catch$1 @ 0x180359AE6
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
