/*
 * XREFs of ??1CFilterEventSink@@AEAA@XZ
 * Callers:
 *     ?Release@CFilterEventSink@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFilterEventSink::~CFilterEventSink(CFilterEventSink *this)
{
  *(_QWORD *)this = &CFilterEventSink::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
