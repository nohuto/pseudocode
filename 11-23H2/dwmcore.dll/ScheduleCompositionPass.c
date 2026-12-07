/*
 * XREFs of ?ScheduleCompositionPass@@YAXKW4CompositionReason@@@Z
 * Callers:
 *     ?CheckForOcclusionChange@CLegacyRenderTarget@@AEAAJJ@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetNextBufferIndexAvailable@CCaptureRenderTarget@@IEAAHXZ
 *     ?Present@CDDARenderTarget@@UEAAJ_N@Z
 *     ?Present@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?Present@CLegacyRenderTarget@@UEAAJ_N@Z
 *     ?Present@CRemoteAppRenderTarget@@UEAAJ_N@Z
 *     ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?Render@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ScheduleCompositionPass(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  if ( g_pComposition )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)g_pComposition + 82) + 32LL))(
             *((_QWORD *)g_pComposition + 82),
             a1,
             a2);
  }
  return result;
}
