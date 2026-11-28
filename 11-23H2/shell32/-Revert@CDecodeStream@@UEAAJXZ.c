/*
 * XREFs of ?Revert@CDecodeStream@@UEAAJXZ @ 0x1803BE0D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1803BD144 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 */

__int64 __fastcall CDecodeStream::Revert(CDecodeStream *this)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  return result;
}
