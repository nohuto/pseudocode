/*
 * XREFs of ?Release@CBaseCategorizer@@UEAAKXZ
 * Callers:
 *     ?Release@CBaseCategorizer@@W7EAAKXZ
 *     ?Release@CBaseCategorizer@@WBA@EAAKXZ
 *     CPerceivedTypeCategorizer_CreateInstance
 *     CRatingsCategorizer_CreateInstance
 *     CTypeListCategorizer_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseCategorizer::Release(CBaseCategorizer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CBaseCategorizer *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
