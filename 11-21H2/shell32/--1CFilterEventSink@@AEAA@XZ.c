/*
 * XREFs of ??1CFilterEventSink@@AEAA@XZ @ 0x1804B9368
 * Callers:
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x1804BA350 (-Release@CFilterEventSink@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilterEventSink::~CFilterEventSink(CFilterEventSink *this)
{
  *(_QWORD *)this = &CFilterEventSink::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
