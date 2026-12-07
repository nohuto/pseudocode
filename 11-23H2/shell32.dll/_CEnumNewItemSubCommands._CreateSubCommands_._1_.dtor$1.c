/*
 * XREFs of _CEnumNewItemSubCommands::_CreateSubCommands_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ
 */

int __fastcall CEnumNewItemSubCommands::_CreateSubCommands_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CAutoHandle<HMENU__ *>::~CAutoHandle<HMENU__ *>((HMENU *)(a2 + 152));
}
