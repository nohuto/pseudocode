/*
 * XREFs of _wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch$10 @ 0x180308D6F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18014D32C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch_10(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
