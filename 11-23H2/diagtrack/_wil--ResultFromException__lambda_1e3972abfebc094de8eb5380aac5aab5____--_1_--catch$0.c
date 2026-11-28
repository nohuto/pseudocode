/*
 * XREFs of _wil::ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5____::_1_::catch$0 @ 0x180359ABA
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
