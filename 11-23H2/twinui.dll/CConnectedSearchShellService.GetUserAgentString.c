/*
 * XREFs of ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetUserAgentString(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( (int)result >= 0 )
  {
    return CConnectedSearchTransport::s_GetUserAgentString(a2);
  }
  return result;
}
