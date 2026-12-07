/*
 * XREFs of ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z
 */

void __fastcall CStatusBarModuleInner::s_HideLastSyncedProperty(CStatusBarModuleInner **a1)
{
  if ( !*((_DWORD *)a1 + 8) )
  {
    CStatusBarModuleInner::_FetchProperties(a1[1], 1);
  }
}
