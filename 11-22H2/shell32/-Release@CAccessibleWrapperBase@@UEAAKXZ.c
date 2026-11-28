/*
 * XREFs of ?Release@CAccessibleWrapperBase@@UEAAKXZ @ 0x180641830
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@UEAAKXZ @ 0x180112D80 (-Release@CAccessibleExWrapperBase@@UEAAKXZ.c)
 *     ?Release@CAccessibleWrapperBase@@W7EAAKXZ @ 0x180180EB0 (-Release@CAccessibleWrapperBase@@W7EAAKXZ.c)
 *     ?Release@CAccessibleWrapperBase@@WBA@EAAKXZ @ 0x180180ED0 (-Release@CAccessibleWrapperBase@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::Release(CAccessibleWrapperBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CAccessibleWrapperBase *, __int64))(*(_QWORD *)this + 224LL))(this, 1LL);
  return v1;
}
