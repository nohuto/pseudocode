/*
 * XREFs of ??1CUICommandObject@@MEAA@XZ
 * Callers:
 *     ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z
 *     ??_ECSearchEverywhereTask@@UEAAPEAXI@Z
 *     ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CUICommandObject::~CUICommandObject(CUICommandObject *this)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
