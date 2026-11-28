/*
 * XREFs of ??1CFallbackPropStore@@AEAA@XZ @ 0x18049024C
 * Callers:
 *     ?Release@CFallbackPropStore@@UEAAKXZ @ 0x180492D20 (-Release@CFallbackPropStore@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x18003EBE8 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2598 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x18034FE18 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 */

void __fastcall CFallbackPropStore::~CFallbackPropStore(CFallbackPropStore *this)
{
  *(_QWORD *)this = &CFallbackPropStore::`vftable';
  SafeRelease<IItemStore>((__int64 *)this + 2);
  SafeRelease<IShellFolder2>((__int64 *)this + 4);
  SafeRelease<IViewStateInfo>((__int64 *)this + 5);
}
