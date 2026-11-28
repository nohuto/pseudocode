/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x180032A54
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180031490 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x180187723 (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18035EAB8 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x18035EDDC (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1804FA890 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x1804FAC48 (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1805BB0C4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x1805BB2E7 (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(LPVOID *this)
{
  CoTaskMemFree(this[24]);
  CoTaskMemFree(this[25]);
  SafeRelease<IShellItemArray>(this + 21);
  SafeRelease<IUnknown>(this + 22);
  SafeRelease<IQueryAssociations>(this + 23);
}
