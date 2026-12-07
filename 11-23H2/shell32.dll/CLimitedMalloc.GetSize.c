/*
 * XREFs of ?GetSize@CLimitedMalloc@@UEAA_KPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLimitedMalloc::GetSize(CLimitedMalloc *this, void *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), a2);
}
