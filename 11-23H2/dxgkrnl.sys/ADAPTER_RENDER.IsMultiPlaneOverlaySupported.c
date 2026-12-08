/*
 * XREFs of ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 * Callers:
 *     ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?GetMultiPlaneOverlayCaps@ADAPTER_DISPLAY@@QEAAJIPEAI00PEAU_D3DKMT_MULTIPLANE_OVERLAY_CAPS@@PEAM2@Z
 *     ?GetPostCompositionCaps@ADAPTER_DISPLAY@@QEAAJIPEAM0@Z
 *     ?PresentMultiPlaneOverlay2@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?PresentMultiPlaneOverlay@DXGCONTEXT@@QEAAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     DxgkGetAdapterMiracastInfo
 */

unsigned __int8 __fastcall ADAPTER_RENDER::IsMultiPlaneOverlaySupported(ADAPTER_RENDER *this)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)this + 2);
  if ( *(_DWORD *)(v2 + 412) == 1297040209
    && *(int *)(v2 + 2820) <= 1300
    && (v4 = *(_QWORD *)(v2 + 216),
        v5 = 0LL,
        v6 = 0LL,
        DxgkGetAdapterMiracastInfo(v4, (struct _D3DKMT_DISPLAYMODELIST *)&v5),
        (BYTE8(v6) & 4) != 0) )
  {
    return 0;
  }
  else
  {
    return *(_BYTE *)(*((_QWORD *)this + 2) + 2756LL);
  }
}
