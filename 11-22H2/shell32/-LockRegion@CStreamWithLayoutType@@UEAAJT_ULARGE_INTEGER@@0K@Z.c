/*
 * XREFs of ?LockRegion@CStreamWithLayoutType@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1803EE680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStreamWithLayoutType::LockRegion(
        CStreamWithLayoutType *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER, union _ULARGE_INTEGER))(**((_QWORD **)this + 3) + 80LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
