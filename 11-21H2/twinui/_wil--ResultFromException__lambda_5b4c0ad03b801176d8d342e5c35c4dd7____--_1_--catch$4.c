/*
 * XREFs of _wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch$4 @ 0x1803118D6
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18011F41C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch_4(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
