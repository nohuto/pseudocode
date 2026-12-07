/*
 * XREFs of ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetPreferDomain(
        CConnectedSearchTransport **this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( (int)result >= 0 )
  {
    return CConnectedSearchTransport::GetPreferDomain(this[16], a2);
  }
  return result;
}
