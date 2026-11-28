/*
 * XREFs of ??1CAssocProgidElement@@MEAA@XZ @ 0x18002BD70
 * Callers:
 *     ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x18002EF90 (--_ECAssocExtensionElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18002BDDC (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAssocProgidElement::~CAssocProgidElement(CAssocProgidElement *this)
{
  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  SafeRelease<IQuerySource>((char *)this + 208);
  SafeRelease<IQuerySource>((char *)this + 200);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 752);
  CAssocShellElement::~CAssocShellElement(this);
}
