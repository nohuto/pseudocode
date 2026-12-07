/*
 * XREFs of ?IsKernelDebuggerPresent@@YAHXZ
 * Callers:
 *     ??1CHolographicInteropTexture@@MEAA@XZ
 *     ??1CPartitionVerticalBlankScheduler@@UEAA@XZ
 *     ?AddDrawList@CCpuClipAntialiasSinkContext@@QEAAXPEAVCDrawListEntry@@MW4Enum@BlendMode@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEAUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 *     ?AddRef@?$CMILRefCountBaseT@UIMILRefCount@@@@UEAAKXZ
 *     ?AddRef@CAtlasBitmapResource@@UEAAKXZ
 *     ?AddRef@CDrawListEntryBatch@@UEAAKXZ
 *     ?AddRef@CDxHandleBitmapRealization@@UEAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 *     ?Create@CCpuClipAntialiasDrawListEntry@@SAJAEBUCpuClipAntialiasEntryParams@@$$QEAV?$unique_ptr@VUVData@CCpuClipAntialiasSink@@U?$default_delete@VUVData@CCpuClipAntialiasSink@@@std@@@std@@PEAPEAV1@@Z
 *     ?GetAttachedChannel@CComposition@@QEAAJIPEAPEAVCChannelContext@@@Z
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@@Z
 *     ?GetCache@CDrawListCacheSet@@QEAAJIIPEBVIDeviceTarget@@PEAPEAVCDrawListCache@@@Z
 *     ?GetCommonOrCubeMapRenderingShader@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@_NPEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetPrimaryMonitorTarget@CRenderTargetManager@@QEBAPEAVIMonitorTarget@@XZ
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?MilUnexpectedError@@YAXJPEBG@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessDataOnChannelSameProcess@CGlobalComposition@@EEAAJPEBUUCE_RDP_HEADER@@PEAI@Z
 *     ?ProcessSetCallbackId@CNotificationResource@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_NOTIFICATIONRESOURCE_SETCALLBACKID@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?QueryInterface@CCompositionSurfaceBitmap@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@@@UEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@VCRenderingEffect@@@@UEAAKXZ
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 *     ?WaitForWork@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     DebugInspectSysMemSurface_NoOpt
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerPresent(void)
{
  char v0; // al
  char v1; // cl
  unsigned int v2; // ebx

  v0 = word_1803E4394;
  if ( !(_BYTE)word_1803E4394 )
  {
    return 0;
  }
  v1 = HIBYTE(word_1803E4394);
  v2 = 1;
  if ( HIBYTE(word_1803E4394) )
  {
    if ( NtQuerySystemInformation(SystemKernelDebuggerInformation, &word_1803E4394, 2u, 0LL) >= 0 )
    {
      v1 = HIBYTE(word_1803E4394);
      v0 = word_1803E4394;
    }
    else
    {
      v0 = 1;
      word_1803E4394 = 257;
      v1 = 1;
    }
  }
  if ( !v0 || v1 )
  {
    return 0;
  }
  return v2;
}
