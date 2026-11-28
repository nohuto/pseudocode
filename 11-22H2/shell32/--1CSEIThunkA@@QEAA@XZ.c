/*
 * XREFs of ??1CSEIThunkA@@QEAA@XZ @ 0x180272284
 * Callers:
 *     _InvokeShellExecuteHook_::_1_::dtor$2 @ 0x1802740E6 (_InvokeShellExecuteHook_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CSEIThunkA::~CSEIThunkA(HLOCAL *this)
{
  LocalFree(this[14]);
  LocalFree(this[15]);
}
