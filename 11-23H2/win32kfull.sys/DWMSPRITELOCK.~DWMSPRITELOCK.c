/*
 * XREFs of ??1DWMSPRITELOCK@@QEAA@XZ
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?SpDdCreateFullscreenSprite@@YAJPEAUHDC__@@KPEAPEAXPEAPEAU1@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJPEAUHDC__@@PEAX@Z
 *     DwmDestroyDeviceSpecificResources
 *     GreDeleteSpriteDelayDelete
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreDwmHasSoftwareCursor
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreHintSpriteShape
 *     GreProtectSpriteContent
 *     GreSetLWContentOwner
 *     GreUpdateSpriteClipRgn
 *     GreUpdateSpriteVisRgn
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     <none>
 */

void __fastcall DWMSPRITELOCK::~DWMSPRITELOCK(DWMSPRITELOCK *this)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rbx

  if ( *(_DWORD *)this )
  {
    v1 = Gre::Base::Globals(this);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v1 + 14));
    GreReleaseSemaphoreInternal(*((_QWORD *)v1 + 14));
  }
}
