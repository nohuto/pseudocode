/*
 * XREFs of ??1CFilterEventSink@@AEAA@XZ @ 0x180567690
 * Callers:
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x180568670 (-Release@CFilterEventSink@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilterEventSink::~CFilterEventSink(CFilterEventSink *this)
{
  *(_QWORD *)this = &CFilterEventSink::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
