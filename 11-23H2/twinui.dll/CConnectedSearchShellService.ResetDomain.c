/*
 * XREFs of ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::ResetDomain(RTL_SRWLOCK **this)
{
  int v2; // ebx

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v2 >= 0 )
  {
    CConnectedSearchTransport::ResetPreferDomain(this[16]);
  }
  return (unsigned int)v2;
}
