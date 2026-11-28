/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ @ 0x18050EDC8
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x18050EE20 (--_ECMetadataElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x18002D29C (--$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z @ 0x1804247CC (--$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z.c)
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 25);
  SafeRelease<IPropertyDescription>((__int64 *)this + 26);
  SafeRelease<IPropertyDescriptionPriv>((__int64 *)this + 27);
  DirectUI::Element::~Element(this);
}
