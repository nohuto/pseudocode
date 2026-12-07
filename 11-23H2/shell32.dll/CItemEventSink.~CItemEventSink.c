/*
 * XREFs of ??1CItemEventSink@@AEAA@XZ
 * Callers:
 *     ?Release@CItemEventSink@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemEventSink::~CItemEventSink(CItemEventSink *this)
{
  *(_QWORD *)this = &CItemEventSink::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
