/*
 * XREFs of ??1CItemEventSink@@AEAA@XZ @ 0x180066E10
 * Callers:
 *     ?Release@CItemEventSink@@UEAAKXZ @ 0x180066F00 (-Release@CItemEventSink@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CItemEventSink::~CItemEventSink(CItemEventSink *this)
{
  *(_QWORD *)this = &CItemEventSink::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
