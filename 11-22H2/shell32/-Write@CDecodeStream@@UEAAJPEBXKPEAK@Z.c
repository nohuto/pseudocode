/*
 * XREFs of ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z @ 0x1803BF280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1803BD964 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 */

__int64 __fastcall CDecodeStream::Write(CDecodeStream *this, const void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, unsigned int *))(**((_QWORD **)this + 1) + 32LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  return result;
}
