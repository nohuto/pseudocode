/*
 * XREFs of ??1CDisplayNameRemapTransferSource@@QEAA@XZ @ 0x180352D08
 * Callers:
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x180354220 (-Release@CDisplayNameRemapTransferSource@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UITransferAdviseSink@@@@YAXPEAPEAUITransferAdviseSink@@@Z @ 0x180352AD4 (--$SafeRelease@UITransferAdviseSink@@@@YAXPEAPEAUITransferAdviseSink@@@Z.c)
 */

void __fastcall CDisplayNameRemapTransferSource::~CDisplayNameRemapTransferSource(
        CDisplayNameRemapTransferSource *this)
{
  *(_QWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<ITransferAdviseSink>((__int64 *)this + 3);
}
