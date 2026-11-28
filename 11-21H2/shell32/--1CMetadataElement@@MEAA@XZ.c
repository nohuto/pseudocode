/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ @ 0x1800173E4
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x1800173B0 (--_ECMetadataElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z @ 0x180017514 (--$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z.c)
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x180017B7C (--$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IUnknown>((char *)this + 200);
  SafeRelease<IPropertyDescription>((char *)this + 208);
  SafeRelease<IPropertyDescriptionPriv>((char *)this + 216);
  DirectUI::Element::~Element(this);
}
