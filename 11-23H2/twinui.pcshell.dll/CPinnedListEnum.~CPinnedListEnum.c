/*
 * XREFs of ??1CPinnedListEnum@@AEAA@XZ
 * Callers:
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPinnedListEnum::~CPinnedListEnum(CPinnedListEnum *this)
{
  *(_QWORD *)this = &CPinnedListEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<IStream>((__int64 *)this + 4);
}
