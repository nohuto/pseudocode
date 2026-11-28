/*
 * XREFs of ??1CUICommandObject@@MEAA@XZ @ 0x1802FC274
 * Callers:
 *     ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x1803090A0 (--_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z.c)
 *     ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z @ 0x1803090E0 (--_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z.c)
 *     ??_ECSearchEverywhereTask@@UEAAPEAXI@Z @ 0x1803093B0 (--_ECSearchEverywhereTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CUICommandObject::~CUICommandObject(CUICommandObject *this)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
