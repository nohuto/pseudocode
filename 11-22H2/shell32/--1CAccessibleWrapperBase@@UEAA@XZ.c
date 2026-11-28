/*
 * XREFs of ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x18064101C
 * Callers:
 *     ??1CAccessibleExWrapperBase@@UEAA@XZ @ 0x180111228 (--1CAccessibleExWrapperBase@@UEAA@XZ.c)
 *     ??1RunDlgEditAccessible@@UEAA@XZ @ 0x180111234 (--1RunDlgEditAccessible@@UEAA@XZ.c)
 *     ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z @ 0x1806410A0 (--_GCAccessibleWrapperBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIOleWindow@@@@YAXPEAPEAUIOleWindow@@@Z @ 0x1805C8F14 (--$SafeRelease@UIOleWindow@@@@YAXPEAPEAUIOleWindow@@@Z.c)
 */

void __fastcall CAccessibleWrapperBase::~CAccessibleWrapperBase(CAccessibleWrapperBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CAccessibleWrapperBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessibleWrapperBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CAccessibleWrapperBase::`vftable'{for `IEnumVARIANT'};
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IOleWindow>((__int64 *)this + 6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
