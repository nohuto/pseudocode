/*
 * XREFs of _wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad____::_1_::catch$1 @ 0x1803C20B8
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18014CDBC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
