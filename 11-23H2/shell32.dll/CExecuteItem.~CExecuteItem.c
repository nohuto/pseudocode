/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 *     __ExecuteItemCommand_::_1_::dtor$0
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1
 * Callees:
 *     ??$SafeRelease@UIQueryAssociations@@@@YAXPEAPEAUIQueryAssociations@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IUnknown>((__int64 *)this + 22);
  SafeRelease<IQueryAssociations>((__int64 *)this + 23);
}
