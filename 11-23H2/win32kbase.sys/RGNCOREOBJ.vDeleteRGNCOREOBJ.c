/*
 * XREFs of ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@K@Z
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?GreHRGNFromRegionCore@@YAPEAUHRGN__@@AEAVRGNCOREOBJ@@@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?InternalCombine@CRegion@@QEAAJAEBV1@W4CombineMode@1@@Z
 *     ?SetEmpty@CRegion@@UEAAXXZ
 *     ?SetFullRegion@CRegion@@UEAAXXZ
 *     RGNCOREOBJ::bMerge__lambda_4f08034d680f118a0a3da8ec85dc396d___
 * Callees:
 *     <none>
 */

void __fastcall RGNCOREOBJ::vDeleteRGNCOREOBJ(PVOID *this)
{
  void *v2; // rcx

  if ( *this )
  {
    v2 = (void *)*((_QWORD *)*this + 1);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    ExFreePoolWithTag(*this, 0);
  }
}
