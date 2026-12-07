/*
 * XREFs of ?_GetCategoryName@CDetailCategorizer@@AEAAJKPEAPEAG@Z
 * Callers:
 *     ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDetailCategorizer::_GetCategoryName(CDetailCategorizer *this, __int64 a2, unsigned __int16 **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(CDetailCategorizer *, __int64, __int64 *))(*(_QWORD *)this + 64LL))(this, a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 32LL))(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
