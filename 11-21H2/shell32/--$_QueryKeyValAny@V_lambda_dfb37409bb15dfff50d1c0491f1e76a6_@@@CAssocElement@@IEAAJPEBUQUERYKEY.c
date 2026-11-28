/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x1800197C8
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x180018F8C (--$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  int v7; // r9d
  __int64 v8; // rax
  _DWORD *i; // rcx
  _DWORD *v10; // rdi
  unsigned __int16 *v11; // rdx
  __int64 v12; // rdi
  PCWSTR *v13; // rbx
  HRESULT v15; // eax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r9
  unsigned __int16 v19[128]; // [rsp+30h] [rbp-928h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+130h] [rbp-828h] BYREF

  v7 = -2147024894;
  v8 = 0LL;
  if ( a3 )
  {
    for ( i = a2; *i != a5; i += 6 )
    {
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= a3 )
        return (unsigned int)v7;
    }
    v10 = &a2[6 * v8];
    if ( v10 )
    {
      v11 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
      v12 = *((_QWORD *)v10 + 2);
      if ( (a5 & 0x1000000) != 0 )
      {
        if ( v11 )
        {
          v7 = StringCchPrintfW(v19, 0x80uLL, v11, a6);
          if ( v7 < 0 )
            return (unsigned int)v7;
          v11 = v19;
        }
      }
      else if ( (a5 & 0x800000) != 0 )
      {
        v12 = a6;
      }
      v13 = (PCWSTR *)a7[1];
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, PCWSTR *))(**(_QWORD **)(*a7 + 24LL) + 32LL))(
             *(_QWORD *)(*a7 + 24LL),
             v11,
             v12,
             v13);
      if ( v7 >= 0 )
      {
        if ( (a5 & 0x100000) != 0 )
        {
          v15 = SHLoadIndirectString(*v13, pszOutBuf, 0x400u, 0LL);
          v7 = v15;
          if ( v15 >= 0 )
          {
            CoTaskMemFree((LPVOID)*v13);
            v18 = -1LL;
            do
              ++v18;
            while ( pszOutBuf[v18] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v17, v16, (unsigned int)pszOutBuf, v18);
          }
        }
      }
      else
      {
        *v13 = 0LL;
      }
    }
  }
  return (unsigned int)v7;
}
