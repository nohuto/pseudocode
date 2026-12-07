/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ
 * Callers:
 *     ?Release@CExtractIcon@@UEAAKXZ
 *     ?Release@CExtractIconBase@@W7EAAKXZ
 *     SHCreateDefaultExtractIcon
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  }
  return v1;
}
