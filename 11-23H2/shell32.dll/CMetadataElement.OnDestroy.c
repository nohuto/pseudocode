/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z
 *     ??$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IPropertyDescription>((__int64 *)this + 26);
  SafeRelease<IPropertyDescriptionPriv>((__int64 *)this + 27);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy((__int64)this);
}
