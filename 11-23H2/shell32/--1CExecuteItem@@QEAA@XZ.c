/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x18006C884
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180022090 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x180187954 (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18035E2C8 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x18035E5EC (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1804FA200 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x1804FA5B8 (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1805BA7B4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x1805BA9D7 (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(LPVOID *this)
{
  CoTaskMemFree(this[24]);
  CoTaskMemFree(this[25]);
  SafeRelease<IShellItemArray>(this + 21);
  SafeRelease<IUnknown>(this + 22);
  SafeRelease<IQueryAssociations>(this + 23);
}
