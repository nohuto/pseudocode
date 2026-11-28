/*
 * XREFs of ??0CViewGroup@@QEAA@PEAVCListViewHost@@PEAUIItem@@@Z @ 0x18055E758
 * Callers:
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x18055F068 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

CViewGroup *__fastcall CViewGroup::CViewGroup(CViewGroup *this, struct CListViewHost *a2, struct IItem *a3)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 7) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 36);
  *((_QWORD *)this + 4) = a3;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a3 + 8LL))(a3);
  return this;
}
