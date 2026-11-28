/*
 * XREFs of ?Release@CBaseCategorizer@@UEAAKXZ @ 0x1802DC300
 * Callers:
 *     ?Release@CBaseCategorizer@@W7EAAKXZ @ 0x18016C0B0 (-Release@CBaseCategorizer@@W7EAAKXZ.c)
 *     ?Release@CBaseCategorizer@@WBA@EAAKXZ @ 0x18016C0D0 (-Release@CBaseCategorizer@@WBA@EAAKXZ.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x1802DE420 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CRatingsCategorizer_CreateInstance @ 0x1802DE610 (CRatingsCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x1802DE8B0 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseCategorizer::Release(CBaseCategorizer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    (*(void (__fastcall **)(CBaseCategorizer *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
