/*
 * XREFs of ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z
 */

__int64 __fastcall CConnectedSearchShellService::ProcessPreferDomainHeader(
        RTL_SRWLOCK **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( (int)result >= 0 )
  {
    return CConnectedSearchTransport::SetPreferDomain(this[16], a2);
  }
  return result;
}
