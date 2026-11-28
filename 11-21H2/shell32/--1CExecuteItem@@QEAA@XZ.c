/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x18002E068
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18002DF40 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x18015141F (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18030B23C (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x18030B560 (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18046BE20 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x18046C1D8 (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180522E04 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x180523023 (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(LPVOID *this)
{
  CoTaskMemFree(this[24]);
  CoTaskMemFree(this[25]);
  SafeRelease<IShellItemArray>(this + 21);
  SafeRelease<IUnknown>(this + 22);
  SafeRelease<IQueryAssociations>(this + 23);
}
