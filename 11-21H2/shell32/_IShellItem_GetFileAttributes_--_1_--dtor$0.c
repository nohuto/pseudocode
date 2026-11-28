/*
 * XREFs of _IShellItem_GetFileAttributes_::_1_::dtor$0 @ 0x180392BF1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IShellItem_GetFileAttributes_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ShellBindContextHelper::~ShellBindContextHelper((__int64 *)(a2 + 64));
}
