/*
 * XREFs of ??1CTopViewSubCommand@@EEAA@XZ @ 0x18039C860
 * Callers:
 *     ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x18039C8A0 (--_GCTopViewSubCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CTopViewSubCommand::~CTopViewSubCommand(CTopViewSubCommand *this)
{
  *((_QWORD *)this + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
