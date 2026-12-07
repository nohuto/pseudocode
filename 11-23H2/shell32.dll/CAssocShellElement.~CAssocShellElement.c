/*
 * XREFs of ??1CAssocShellElement@@MEAA@XZ
 * Callers:
 *     ??1CAssocApplicationElement@@UEAA@XZ
 *     ??1CAssocProgidElement@@MEAA@XZ
 *     ??_ECAssocPerceivedElement@@UEAAPEAXI@Z
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z
 *     ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z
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
  {
    CoTaskMemFree(v2);
  }
  v3 = (HKEY)*((_QWORD *)this + 7);
  if ( v3 != HKEY_CLASSES_ROOT )
  {
    RegCloseKey(v3);
  }
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IQuerySource>((__int64 *)this + 3);
}
