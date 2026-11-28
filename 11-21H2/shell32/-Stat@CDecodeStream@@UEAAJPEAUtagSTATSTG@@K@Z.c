/*
 * XREFs of ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180026180
 * Callers:
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18033D4A0 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800262BC (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
