/*
 * XREFs of ??1CCollectionSink@@AEAA@XZ
 * Callers:
 *     ?Release@CCollectionSink@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCollectionSink::~CCollectionSink(CCollectionSink *this)
{
  *(_QWORD *)this = &CCollectionSink::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
