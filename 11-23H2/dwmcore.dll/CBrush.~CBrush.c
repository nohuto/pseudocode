/*
 * XREFs of ??1CBrush@@MEAA@XZ
 * Callers:
 *     ??1CClipBrush@@MEAA@XZ
 *     ??1CCompositionSkyBoxBrush@@UEAA@XZ
 *     ??1CEffectBrush@@MEAA@XZ
 *     ??1CGradientBrush@@MEAA@XZ
 *     ??1CMaskBrush@@MEAA@XZ
 *     ??1CNineGridBrush@@MEAA@XZ
 *     ??1CSurfaceBrush@@MEAA@XZ
 *     ??_ECColorBrush@@MEAAPEAXI@Z
 *     ??_GCWindowBackdropBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CBrush::~CBrush(CBrush *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 9);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 40) = 0;
    DynArrayImpl<0>::ShrinkToSize(v1 + 16, 0x18u);
    *(_BYTE *)(v1 + 200) = 1;
  }
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 9);
  CResource::~CResource(this);
}
