/*
 * XREFs of ?DidAlloc@CLimitedMalloc@@UEAAHPEAX@Z @ 0x180625BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLimitedMalloc::DidAlloc(CLimitedMalloc *this, void *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2), a2);
}
