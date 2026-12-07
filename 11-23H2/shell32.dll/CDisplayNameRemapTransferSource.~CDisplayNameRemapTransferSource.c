/*
 * XREFs of ??1CDisplayNameRemapTransferSource@@QEAA@XZ
 * Callers:
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UITransferAdviseSink@@@@YAXPEAPEAUITransferAdviseSink@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDisplayNameRemapTransferSource::~CDisplayNameRemapTransferSource(
        CDisplayNameRemapTransferSource *this)
{
  *(_QWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<ITransferAdviseSink>((__int64 *)this + 3);
}
