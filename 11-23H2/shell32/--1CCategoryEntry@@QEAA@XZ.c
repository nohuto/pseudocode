/*
 * XREFs of ??1CCategoryEntry@@QEAA@XZ @ 0x18034F728
 * Callers:
 *     ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x18034F8D4 (--_GCCategoryEntry@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x18004637C (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCategoryEntry::~CCategoryEntry(CCategoryEntry *this)
{
  CDSA_Base<int>::Destroy((struct _DSA **)this + 2);
  SafeRelease<IPropertyStore>((__int64 *)this + 3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
