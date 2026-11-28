/*
 * XREFs of _wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____::_1_::catch$2 @ 0x1802C626C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18011F41C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
