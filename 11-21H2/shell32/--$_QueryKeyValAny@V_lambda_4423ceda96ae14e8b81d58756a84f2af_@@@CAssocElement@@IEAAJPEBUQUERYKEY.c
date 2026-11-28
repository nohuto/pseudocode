/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z @ 0x18001918C
 * Callers:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180019050 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny<_lambda_4423ceda96ae14e8b81d58756a84f2af_>(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  unsigned int v8; // r9d
  _DWORD *i; // rcx
  _DWORD *v10; // rbx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rbx
  unsigned __int16 v14[128]; // [rsp+30h] [rbp-118h] BYREF

  v7 = 0LL;
  v8 = -2147024894;
  if ( a3 )
  {
    for ( i = a2; *i != a5; i += 6 )
    {
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= a3 )
        return v8;
    }
    v10 = &a2[6 * v7];
    if ( v10 )
    {
      v11 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
      v12 = *((_QWORD *)v10 + 2);
      if ( (a5 & 0x1000000) != 0 )
      {
        if ( v11 )
        {
          v8 = StringCchPrintfW(v14, 0x80uLL, v11, a6);
          if ( (v8 & 0x80000000) != 0 )
            return v8;
          v11 = v14;
        }
      }
      else if ( (a5 & 0x800000) != 0 )
      {
        v12 = a6;
      }
      return (*(unsigned int (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 24LL)
                                                                                         + 48LL))(
               *(_QWORD *)(*a7 + 24LL),
               v11,
               v12,
               a7[1]);
    }
  }
  return v8;
}
