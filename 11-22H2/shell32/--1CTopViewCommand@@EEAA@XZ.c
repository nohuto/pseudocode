/*
 * XREFs of ??1CTopViewCommand@@EEAA@XZ @ 0x1801B503E
 * Callers:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1801B50B0 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTopViewCommand::~CTopViewCommand(CTopViewCommand *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
