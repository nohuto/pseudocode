/*
 * XREFs of _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$24
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation_::_1_::catch_24(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 192) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
