/*
 * XREFs of UserReferenceDwmApiPort
 * Callers:
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAJPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionSetChildRootVisual
 * Callees:
 *     GreLockDwmState
 *     GreUnlockDwmState
 */

PVOID __fastcall UserReferenceDwmApiPort(__int64 a1)
{
  int v1; // edi
  _ERESOURCE *v2; // rbx
  __int64 v3; // rcx
  PVOID v4; // rbx

  v1 = 0;
  v2 = *(_ERESOURCE **)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 72LL);
  if ( !ExIsResourceAcquiredExclusiveLite(v2) && !ExIsResourceAcquiredSharedLite(v2) )
  {
    GreLockDwmState(v3);
    v1 = 1;
  }
  v4 = g_pDwmApiPort;
  if ( g_pDwmApiPort )
  {
    ObfReferenceObject(g_pDwmApiPort);
  }
  if ( v1 )
  {
    GreUnlockDwmState(v3);
  }
  return v4;
}
