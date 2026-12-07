/*
 * XREFs of wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___
 * Callers:
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     _CompactOverlayManager::MonitorAdded_::_1_::dtor$1
 * Callees:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return CompactOverlayManager::ClearFullscreenListenerForMonitor(
             *(CompactOverlayManager **)a1,
             **(struct IUnknown ***)(a1 + 8),
             a3,
             a4);
  }
  return result;
}
