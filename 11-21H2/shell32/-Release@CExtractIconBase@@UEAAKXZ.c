/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x1801054D0
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800F9910 (SHCreateDefaultExtractIcon.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x1801054C0 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x18013B0E0 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
