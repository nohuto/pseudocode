/*
 * XREFs of _wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb____::_1_::catch$1 @ 0x1803C219F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18014CDBC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
