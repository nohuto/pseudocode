/*
 * XREFs of _wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5____::_1_::catch$1 @ 0x1803C2250
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18014CDBC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
