/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     _SystemSettings::DataModel::LaunchImmersive_::_1_::dtor$3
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
