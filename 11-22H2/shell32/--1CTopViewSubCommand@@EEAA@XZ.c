/*
 * XREFs of ??1CTopViewSubCommand@@EEAA@XZ @ 0x18039D080
 * Callers:
 *     ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x18039D0C0 (--_GCTopViewSubCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CTopViewSubCommand::~CTopViewSubCommand(CTopViewSubCommand *this)
{
  *((_QWORD *)this + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
