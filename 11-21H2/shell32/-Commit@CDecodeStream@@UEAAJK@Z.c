/*
 * XREFs of ?Commit@CDecodeStream@@UEAAJK@Z @ 0x18033B430
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800262BC (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Commit(CDecodeStream *this, unsigned int a2)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 64LL))(*((_QWORD *)this + 1), a2);
  return result;
}
