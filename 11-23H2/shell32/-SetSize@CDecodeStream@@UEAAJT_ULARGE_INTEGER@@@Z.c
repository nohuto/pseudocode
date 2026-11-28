/*
 * XREFs of ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1803BE8C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1803BD144 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 */

__int64 __fastcall CDecodeStream::SetSize(CDecodeStream *this, union _ULARGE_INTEGER a2)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             a2);
  return result;
}
