/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x18050F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x18002D29C (--$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z.c)
 *     ??$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z @ 0x1804247CC (--$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IPropertyDescription>((__int64 *)this + 26);
  SafeRelease<IPropertyDescriptionPriv>((__int64 *)this + 27);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy(this);
}
