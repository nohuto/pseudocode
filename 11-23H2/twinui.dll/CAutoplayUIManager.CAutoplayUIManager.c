/*
 * XREFs of ??0CAutoplayUIManager@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayUIManager__
 * Callees:
 *     <none>
 */

CAutoplayUIManager *__fastcall CAutoplayUIManager::CAutoplayUIManager(CAutoplayUIManager *this)
{
  CAutoplayUIManager *result; // rax

  hdpa = 0LL;
  InitializeCriticalSection(&CriticalSection);
  result = (CAutoplayUIManager *)&g_AutoplayUIManager;
  g_AutoplayUIManager = 0;
  return result;
}
