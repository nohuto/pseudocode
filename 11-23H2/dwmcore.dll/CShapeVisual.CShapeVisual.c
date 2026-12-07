/*
 * XREFs of ??0CShapeVisual@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0CVisual@@IEAA@PEAVCComposition@@@Z
 */

CShapeVisual *__fastcall CShapeVisual::CShapeVisual(CShapeVisual *this, struct CComposition *a2)
{
  CVisual::CVisual(this, a2);
  *(_QWORD *)this = &CShapeVisual::`vftable';
  return this;
}
