/*
 * XREFs of ??1CAssocShellElement@@MEAA@XZ @ 0x18002A354
 * Callers:
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x18002BD70 (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??1CAssocApplicationElement@@UEAA@XZ @ 0x18006560C (--1CAssocApplicationElement@@UEAA@XZ.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x18006CD20 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x1802AF8F0 (--_ECAssocPerceivedElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z @ 0x1802AF930 (--_GCAssocSyncRootShellElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18002BDDC (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocShellElement::~CAssocShellElement(CAssocShellElement *this)
{
  char *v2; // rcx
  HKEY v3; // rcx

  *(_QWORD *)this = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  v2 = (char *)*((_QWORD *)this + 6);
  if ( v2 != (char *)this + 64 )
    CoTaskMemFree(v2);
  v3 = (HKEY)*((_QWORD *)this + 7);
  if ( v3 != HKEY_CLASSES_ROOT )
    RegCloseKey(v3);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IQuerySource>((char *)this + 24);
}
