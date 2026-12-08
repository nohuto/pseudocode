/*
 * XREFs of ??8@YA_NAEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@0@Z
 * Callers:
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBV0@@Z
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall operator==(struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *a1, _DWORD *a2)
{
  return a1->PrimSurfSize.cx == *a2
      && a1->PrimSurfSize.cy == a2[1]
      && a1->VisibleRegionSize.cx == a2[2]
      && a1->VisibleRegionSize.cy == a2[3]
      && a1->Stride == a2[4]
      && a1->PixelFormat == a2[5]
      && a1->ColorBasis == a2[6]
      && a1->PixelValueAccessMode == a2[7];
}
