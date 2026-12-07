/*
 * XREFs of ?DidAlloc@CLimitedMalloc@@UEAAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLimitedMalloc::DidAlloc(CLimitedMalloc *this, void *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2), a2);
}
