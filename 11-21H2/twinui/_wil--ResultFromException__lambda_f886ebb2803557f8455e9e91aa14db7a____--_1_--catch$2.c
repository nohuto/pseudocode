/*
 * XREFs of _wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch$2 @ 0x1802C608C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18011F41C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
