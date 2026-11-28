/*
 * XREFs of ??1CFallbackPropStore@@AEAA@XZ @ 0x18040B48C
 * Callers:
 *     ?Release@CFallbackPropStore@@UEAAKXZ @ 0x18040DE50 (-Release@CFallbackPropStore@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x1800BC520 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800ED1D0 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x1802FC1B8 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 */

void __fastcall CFallbackPropStore::~CFallbackPropStore(CFallbackPropStore *this)
{
  *(_QWORD *)this = &CFallbackPropStore::`vftable';
  SafeRelease<IItemStore>((__int64 *)this + 2);
  SafeRelease<IShellFolder2>((__int64 *)this + 4);
  SafeRelease<IViewStateInfo>((__int64 *)this + 5);
}
