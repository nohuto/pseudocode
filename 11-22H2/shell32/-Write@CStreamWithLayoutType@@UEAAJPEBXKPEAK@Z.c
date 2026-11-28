/*
 * XREFs of ?Write@CStreamWithLayoutType@@UEAAJPEBXKPEAK@Z @ 0x1803EF430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStreamWithLayoutType::Write(
        CStreamWithLayoutType *this,
        const void *a2,
        __int64 a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const void *, __int64, unsigned int *))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
