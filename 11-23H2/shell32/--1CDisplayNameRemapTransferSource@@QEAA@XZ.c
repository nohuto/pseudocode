/*
 * XREFs of ??1CDisplayNameRemapTransferSource@@QEAA@XZ @ 0x180352518
 * Callers:
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x180353A30 (-Release@CDisplayNameRemapTransferSource@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UITransferAdviseSink@@@@YAXPEAPEAUITransferAdviseSink@@@Z @ 0x1803522E4 (--$SafeRelease@UITransferAdviseSink@@@@YAXPEAPEAUITransferAdviseSink@@@Z.c)
 */

void __fastcall CDisplayNameRemapTransferSource::~CDisplayNameRemapTransferSource(
        CDisplayNameRemapTransferSource *this)
{
  *(_QWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<ITransferAdviseSink>((__int64 *)this + 3);
}
