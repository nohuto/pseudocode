/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x1800174D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z @ 0x180017514 (--$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z.c)
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x180017B7C (--$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IPropertyDescription>((char *)this + 208);
  SafeRelease<IPropertyDescriptionPriv>((char *)this + 216);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy(this);
}
