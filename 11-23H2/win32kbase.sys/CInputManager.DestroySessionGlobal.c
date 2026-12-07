/*
 * XREFs of ?DestroySessionGlobal@CInputManager@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputManager@@IEAAPEAXI@Z
 */

void CInputManager::DestroySessionGlobal(void)
{
  if ( g_pInputManager )
  {
    CInputManager::`scalar deleting destructor'((void **)g_pInputManager);
    g_pInputManager = 0LL;
  }
}
