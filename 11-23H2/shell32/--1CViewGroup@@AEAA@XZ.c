/*
 * XREFs of ??1CViewGroup@@AEAA@XZ @ 0x18055EB34
 * Callers:
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x180561F40 (-Release@CViewGroup@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800CA7E0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1DEC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CViewGroup::~CViewGroup(CViewGroup *this)
{
  CListViewHost *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  v2 = (CListViewHost *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CListViewHost::Release(v2);
  SafeRelease<IItem>((__int64 *)this + 4);
  v3 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
