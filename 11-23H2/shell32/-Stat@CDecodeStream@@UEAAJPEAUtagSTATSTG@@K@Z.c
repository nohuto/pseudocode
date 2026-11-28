/*
 * XREFs of ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803BE910
 * Callers:
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1803BF2BC (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1803BD144 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 */

__int64 __fastcall CDecodeStream::Stat(CDecodeStream *this, struct tagSTATSTG *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagSTATSTG *, _QWORD))(**((_QWORD **)this + 1) + 96LL))(
             *((_QWORD *)this + 1),
             a2,
             a3);
  return result;
}
