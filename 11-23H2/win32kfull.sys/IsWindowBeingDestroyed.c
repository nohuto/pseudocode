/*
 * XREFs of IsWindowBeingDestroyed
 * Callers:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_RegisterErrorReportingDialog@@YAHPEAUtagWND@@K@Z
 *     ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?ShouldComposeWindow@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     NtUserDisableImmersiveOwner
 *     NtUserSetBrokeredForeground
 *     NtUserSetWindowFNID
 *     UserDetachQueueFromInputWindow
 *     UserRemoveWindowedSwapChain
 *     UserSetWindowedSwapChain
 *     xxxCreateCaret
 *     xxxCreateWindowEx
 *     xxxGetSystemMenu
 *     xxxMNMouseMove
 *     xxxSetLayeredWindow
 *     xxxSetWindowData
 *     zzzComposeDesktop
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowBeingDestroyed(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx
  __int64 v3; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  if ( *(char *)(v1 + 19) < 0 )
  {
    return 1;
  }
  if ( *(char *)(v1 + 20) < 0 )
  {
    return 1;
  }
  if ( *(__int16 *)(v1 + 42) < 0 )
  {
    return 1;
  }
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    if ( (*(_DWORD *)(v3 + 496) & 1) != 0 )
    {
      return 1;
    }
  }
  return v2;
}
