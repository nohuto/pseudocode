/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x180351BC0
 * Callers:
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x18016F260 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x180351BB0 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     SHCreateDefaultExtractIcon @ 0x180352090 (SHCreateDefaultExtractIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
