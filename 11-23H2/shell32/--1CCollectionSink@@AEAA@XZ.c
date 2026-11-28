/*
 * XREFs of ??1CCollectionSink@@AEAA@XZ @ 0x1800E2344
 * Callers:
 *     ?Release@CCollectionSink@@UEAAKXZ @ 0x1800B51F0 (-Release@CCollectionSink@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCollectionSink::~CCollectionSink(CCollectionSink *this)
{
  *(_QWORD *)this = &CCollectionSink::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
