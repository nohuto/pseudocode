/*
 * XREFs of ?UpdateOnlyCpuClipRealization@CCpuClippingData@@AEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetTopCpuClipInScope@CScopedClipStack@@QEBAPEBVCShape@@PEAW4D2D1_ANTIALIAS_MODE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 *     ?UpdateCachingGenerationId@CCpuClippingData@@AEAAXPEBVCVisualTree@@PEAVCVisual@@PEBV1@@Z
 */

__int64 __fastcall CCpuClippingData::UpdateOnlyCpuClipRealization(
        CCpuClippingData::CpuClipRealization **this,
        const struct CVisualTree *a2,
        CVisual **a3,
        const struct CScopedClipStack *a4,
        const struct CShape *a5,
        const struct CMILMatrix *a6,
        enum D2D1_ANTIALIAS_MODE a7)
{
  const struct CShape *TopCpuClipInScope; // rax
  int v11; // eax
  unsigned int v12; // ebp
  const struct CCpuClippingData *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = 0;
  TopCpuClipInScope = CScopedClipStack::GetTopCpuClipInScope(a4, 0LL);
  v11 = CCpuClippingData::CpuClipRealization::Update(this[8], (struct CVisual *)a3, a5, a6, TopCpuClipInScope, a7, &v16);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      546LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclippingdata.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  else
  {
    if ( v16 )
    {
      v14 = 0LL;
      *((_BYTE *)this + 74) = 1;
      if ( *((CVisual ***)a2 + 8) != a3 && *((_DWORD *)this + 8) == 1 )
      {
        v14 = (const struct CCpuClippingData *)(CVisual::FindTreeData(a3[11], a2) + 11);
      }
      CCpuClippingData::UpdateCachingGenerationId((CCpuClippingData *)this, a2, (struct CVisual *)a3, v14);
      *((_BYTE *)this + 74) = 0;
    }
    return 0LL;
  }
}
