/*
 * XREFs of ??1CSEIThunkA@@QEAA@XZ @ 0x180272234
 * Callers:
 *     _InvokeShellExecuteHook_::_1_::dtor$2 @ 0x180274096 (_InvokeShellExecuteHook_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CSEIThunkA::~CSEIThunkA(HLOCAL *this)
{
  LocalFree(this[14]);
  LocalFree(this[15]);
}
