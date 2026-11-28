/*
 * XREFs of ?Release@CDrawProgressBase@@UEAAKXZ @ 0x18035D730
 * Callers:
 *     ?Release@CDrawPercentFull@@UEAAKXZ @ 0x18035D720 (-Release@CDrawPercentFull@@UEAAKXZ.c)
 *     CDrawPercentFull_CreateInstance @ 0x180361710 (CDrawPercentFull_CreateInstance.c)
 *     CDrawProgressBar_CreateInstance @ 0x1803617C0 (CDrawProgressBar_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDrawProgressBase::Release(CDrawProgressBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CDrawProgressBase *, __int64))(*(_QWORD *)this + 184LL))(this, 1LL);
  return v1;
}
