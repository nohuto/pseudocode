/*
 * XREFs of ?_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801C14AC
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1801C128A (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLIShellFolder::_PassesFilter(CACLIShellFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v3; // edx
  __int64 v4; // rcx
  unsigned int v5; // eax
  const struct _ITEMID_CHILD *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = a2;
  v3 = 0;
  if ( (*((_BYTE *)this + 636) & 0x30) != 0 )
  {
    v4 = *((_QWORD *)this + 9);
    v8 = 1879048192;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMID_CHILD **, int *))(*(_QWORD *)v4 + 72LL))(
           v4,
           1LL,
           &v7,
           &v8);
    if ( v3 >= 0 )
    {
      if ( (v8 & 0x50000000) != 0 )
      {
        v5 = v3;
        if ( (v8 & 0x20000000) == 0 && (*((_BYTE *)this + 636) & 0x20) != 0 )
          return (unsigned int)-2147467259;
        return v5;
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v3;
}
