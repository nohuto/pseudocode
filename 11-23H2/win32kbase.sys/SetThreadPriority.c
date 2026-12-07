/*
 * XREFs of SetThreadPriority
 * Callers:
 *     <none>
 * Callees:
 *     ?SetThreadPriority@CInputThreadBase@@QEAAXXZ
 */

BOOL SetThreadPriority(HANDLE hThread, int nPriority)
{
  BOOL result; // eax

  CInputThreadBase::SetThreadPriority((CInputThreadBase *)hThread);
  return result;
}
