/*
 * XREFs of _wil::ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca____::_1_::catch$0 @ 0x1803152A7
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801899C8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
