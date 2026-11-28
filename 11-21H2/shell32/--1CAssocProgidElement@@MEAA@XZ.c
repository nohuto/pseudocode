/*
 * XREFs of ??1CAssocProgidElement@@MEAA@XZ @ 0x180042EAC
 * Callers:
 *     ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x180042F20 (--_ECAssocExtensionElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x1800E2F58 (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 */

void __fastcall CAssocProgidElement::~CAssocProgidElement(CAssocProgidElement *this)
{
  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  SafeRelease<IQuerySource>((char *)this + 208);
  SafeRelease<IQuerySource>((char *)this + 200);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 94);
  CAssocShellElement::~CAssocShellElement(this);
}
