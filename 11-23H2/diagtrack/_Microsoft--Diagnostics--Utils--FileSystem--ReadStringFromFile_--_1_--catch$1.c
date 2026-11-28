/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::catch$1 @ 0x18034FAAD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::catch_1(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
