/*
 * XREFs of _wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch$2 @ 0x18031EC63
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801899C8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
