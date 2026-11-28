/*
 * XREFs of ?Reset@CACLMulti@@UEAAJXZ @ 0x180483C30
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051710 (DSA_GetItem.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1801C6580 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 */

__int64 __fastcall CACLMulti::Reset(CACLMulti *this)
{
  struct _DSA *v1; // rax
  int v2; // edi
  int v4; // ecx
  __int64 pitem; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]

  v1 = (struct _DSA *)*((_QWORD *)this + 6);
  v2 = 0;
  if ( v1 )
  {
    *((_DWORD *)this + 11) = 0;
    if ( *(int *)v1 > 0 )
    {
      v4 = 0;
      do
      {
        if ( DSA_GetItem(v1, v4, &pitem) )
        {
          if ( v7 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
            if ( v2 < 0 )
            {
              CACLMulti::_FreeListItem(&pitem, 0LL);
              DSA_DeleteItem(*((HDSA *)this + 6), *((_DWORD *)this + 11));
              --*((_DWORD *)this + 11);
            }
          }
        }
        v4 = *((_DWORD *)this + 11) + 1;
        *((_DWORD *)this + 11) = v4;
        v1 = (struct _DSA *)*((_QWORD *)this + 6);
      }
      while ( v4 < *(_DWORD *)v1 );
    }
  }
  *((_DWORD *)this + 11) = 0;
  return (unsigned int)v2;
}
