/*
 * XREFs of ??1CCategoryEntry@@QEAA@XZ
 * Callers:
 *     ??_GCCategoryEntry@@QEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCategoryEntry::~CCategoryEntry(CCategoryEntry *this)
{
  CDSA_Base<int>::Destroy((struct _DSA **)this + 2);
  SafeRelease<IPropertyStore>((__int64 *)this + 3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
