/*
 * XREFs of ??1CTopViewSubCommand@@EEAA@XZ
 * Callers:
 *     ??_GCTopViewSubCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CTopViewSubCommand::~CTopViewSubCommand(CTopViewSubCommand *this)
{
  *((_QWORD *)this + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
