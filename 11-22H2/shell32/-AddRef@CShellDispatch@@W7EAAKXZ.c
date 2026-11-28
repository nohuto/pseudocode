/*
 * XREFs of ?AddRef@CShellDispatch@@W7EAAKXZ @ 0x180173C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 8));
}
