/*
 * XREFs of ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x1800261E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800262BC (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Read(CDecodeStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, unsigned int *))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  return result;
}
