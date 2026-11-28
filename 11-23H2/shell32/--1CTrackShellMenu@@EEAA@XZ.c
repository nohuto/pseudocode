/*
 * XREFs of ??1CTrackShellMenu@@EEAA@XZ @ 0x18066A470
 * Callers:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18066A530 (--_GCTrackShellMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellMenu@@@@YAXPEAPEAUIShellMenu@@@Z @ 0x18066A29C (--$SafeRelease@UIShellMenu@@@@YAXPEAPEAUIShellMenu@@@Z.c)
 */

void __fastcall CTrackShellMenu::~CTrackShellMenu(CTrackShellMenu *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTrackShellMenu::`vftable'{for `ITrackShellMenu'};
  *((_QWORD *)this + 1) = &CTrackShellMenu::`vftable'{for `IShellMenu2'};
  *((_QWORD *)this + 2) = &CTrackShellMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 3) = &CTrackShellMenu::`vftable'{for `IServiceProvider'};
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellMenu>((__int64 *)this + 5);
  SafeRelease<IShellMenu>((__int64 *)this + 4);
}
