/*
 * XREFs of ??1CSEIThunkA@@QEAA@XZ
 * Callers:
 *     _InvokeShellExecuteHook_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall CSEIThunkA::~CSEIThunkA(HLOCAL *this)
{
  LocalFree(this[14]);
  LocalFree(this[15]);
}
