/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z
 *     ??$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 25);
  SafeRelease<IPropertyDescription>((__int64 *)this + 26);
  SafeRelease<IPropertyDescriptionPriv>((__int64 *)this + 27);
  DirectUI::Element::~Element(this);
}
