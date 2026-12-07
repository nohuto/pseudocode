/*
 * XREFs of ??0CSaturationEffect@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0CFilterEffect@@IEAA@PEAVCComposition@@@Z
 */

CSaturationEffect *__fastcall CSaturationEffect::CSaturationEffect(CSaturationEffect *this, struct CComposition *a2)
{
  CSaturationEffect *v2; // rcx

  CFilterEffect::CFilterEffect(this, a2);
  *((_DWORD *)v2 + 44) = 1056964608;
  *(_QWORD *)v2 = &CSaturationEffect::`vftable';
  return v2;
}
