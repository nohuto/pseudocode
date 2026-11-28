/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x1801C6430
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051710 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  struct _DSA *v9; // rax
  int v10; // ecx
  int v11; // eax
  _BYTE pitem[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]

  v5 = 1;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( v9 )
    {
      v10 = *((_DWORD *)this + 11);
      while ( v10 < *(_DWORD *)v9 )
      {
        if ( DSA_GetItem(v9, v10, pitem) && v13 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **, unsigned int *))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  1LL,
                  a3,
                  a4);
          v5 = v11;
          if ( !v11 )
            return v5;
          if ( v11 < 0 )
            v5 = 1;
        }
        v10 = *((_DWORD *)this + 11) + 1;
        *((_DWORD *)this + 11) = v10;
        v9 = (struct _DSA *)*((_QWORD *)this + 6);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
