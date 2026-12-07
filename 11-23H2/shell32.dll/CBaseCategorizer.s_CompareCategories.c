/*
 * XREFs of ?s_CompareCategories@CBaseCategorizer@@KAHPEAUICategoryDescription@@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompareIds@CBaseCategorizer@@AEAAHKK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseCategorizer::s_CompareCategories(void *p1, void *p2, CBaseCategorizer *lParam)
{
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-24h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)p1 + 24LL))(p1, &v8) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)p2 + 24LL))(p2, &v7) >= 0 )
  {
    return (unsigned int)CBaseCategorizer::_CompareIds(lParam, v8, v7);
  }
  return v5;
}
