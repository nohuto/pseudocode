/*
 * XREFs of ?Free@CLimitedMalloc@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CLimitedMalloc::Free(CLimitedMalloc *this, void *a2)
{
  (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2), a2);
}
