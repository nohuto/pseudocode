/*
 * XREFs of ??1CShortcut@@EEAA@XZ
 * Callers:
 *     ??_GCShortcut@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CShortcut::~CShortcut(CShortcut *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_QWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 7);
}
