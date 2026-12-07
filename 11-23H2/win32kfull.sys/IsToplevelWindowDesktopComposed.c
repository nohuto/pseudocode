/*
 * XREFs of IsToplevelWindowDesktopComposed
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     ComposeWindowIfNeeded
 *     DecomposeWindowIfNeeded
 *     EditionUpdateCursorOnMouseMove
 *     SetRedirectedWindow
 *     xxxDrawAnimatedRects
 *     xxxDWP_DoNCActivate
 *     xxxGetTitleBarInfoEx
 *     xxxRecreateSmallIcons
 *     xxxSetLayeredWindow
 *     xxxSnapWindow
 * Callees:
 *     _IsTopLevelWindow
 */

__int64 __fastcall IsToplevelWindowDesktopComposed(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( IsTopLevelWindow(a1) )
  {
    return (unsigned int)IsWindowDesktopComposed(v1) != 0;
  }
  return v2;
}
