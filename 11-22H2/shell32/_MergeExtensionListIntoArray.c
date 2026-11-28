/*
 * XREFs of _MergeExtensionListIntoArray @ 0x1802B4DB8
 * Callers:
 *     _lambda_074df362237226fbe56cb3063f2ba618_::operator() @ 0x1802AF360 (_lambda_074df362237226fbe56cb3063f2ba618_--operator().c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180065D44 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MergeExtensionListIntoArray(__int64 lpString2, _QWORD *a2)
{
  const WCHAR *v3; // rbp
  int i; // edi
  __int64 v5; // rbx
  unsigned __int64 v6; // r9
  void *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v3 = (const WCHAR *)lpString2;
  for ( i = 0; *v3; v3 += v11 + 1 )
  {
    if ( i < 0 )
      break;
    v5 = 0LL;
    if ( a2[1] )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*a2 + 8 * v5), -1, v3, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= a2[1] )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      pv = 0LL;
      v6 = -1LL;
      do
        ++v6;
      while ( v3[v6] );
      i = _AllocStringWorker<CTCoAllocPolicy>(lpString2, (__int64)a2, v3, v6, bIgnoreCase, (char **)&pv);
      v7 = pv;
      if ( i >= 0 )
      {
        i = 0;
        v8 = a2[1];
        if ( v8 != a2[3]
          || (i = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                    (__int64)a2,
                    v8 + 1),
              i >= 0) )
        {
          v9 = a2[1];
          a2[1] = v9 + 1;
          v10 = (_QWORD *)(*a2 + 8 * v9);
          if ( v10 )
            *v10 = v7;
        }
        if ( i >= 0 )
          v7 = 0LL;
      }
      CoTaskMemFree(v7);
    }
    v11 = -1LL;
    do
      ++v11;
    while ( v3[v11] );
  }
  return (unsigned int)i;
}
