/*
 * XREFs of ??1CFallbackPropStore@@AEAA@XZ
 * Callers:
 *     ?Release@CFallbackPropStore@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z
 */

void __fastcall CFallbackPropStore::~CFallbackPropStore(CFallbackPropStore *this)
{
  *(_QWORD *)this = &CFallbackPropStore::`vftable';
  SafeRelease<IItemStore>((__int64 *)this + 2);
  SafeRelease<IShellFolder2>((__int64 *)this + 4);
  SafeRelease<IViewStateInfo>((__int64 *)this + 5);
}
