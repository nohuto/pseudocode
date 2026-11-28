/*
 * XREFs of ?_CompareIds@CBaseCategorizer@@AEAAHKK@Z @ 0x1802DCFE8
 * Callers:
 *     ?s_CompareCategories@CBaseCategorizer@@KAHPEAUICategoryDescription@@0_J@Z @ 0x1802DDC50 (-s_CompareCategories@CBaseCategorizer@@KAHPEAUICategoryDescription@@0_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseCategorizer::_CompareIds(CBaseCategorizer *this, int a2, int a3)
{
  __int64 result; // rax

  if ( a2 == a3 )
  {
    result = 0LL;
  }
  else if ( a2 == -10 || a3 == -10 )
  {
    result = 1LL;
    if ( a2 != -10 )
      result = 0xFFFFFFFFLL;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)this + 72LL))(this);
  }
  if ( *((_DWORD *)this + 36) != 1 && a2 != -10 && a3 != -10 )
    return (unsigned int)-(int)result;
  return result;
}
