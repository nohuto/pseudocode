/*
 * XREFs of ??1CAssocShellElement@@MEAA@XZ @ 0x180042D50
 * Callers:
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x180042EAC (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x180043930 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ??1CAssocApplicationElement@@UEAA@XZ @ 0x18004434C (--1CAssocApplicationElement@@UEAA@XZ.c)
 *     _CAssocProgidElement::CAssocProgidElement_::_1_::dtor$0 @ 0x18015254E (_CAssocProgidElement--CAssocProgidElement_--_1_--dtor$0.c)
 *     ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x18026C640 (--_ECAssocPerceivedElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z @ 0x18026C680 (--_GCAssocSyncRootShellElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocShellElement::~CAssocShellElement(CAssocShellElement *this)
{
  char *v2; // rcx
  HKEY v3; // rcx
  __int64 v4; // rcx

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
  v4 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
