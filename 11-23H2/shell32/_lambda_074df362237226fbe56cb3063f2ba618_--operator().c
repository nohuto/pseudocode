/*
 * XREFs of _lambda_074df362237226fbe56cb3063f2ba618_::operator() @ 0x1802AF1C0
 * Callers:
 *     _lambda_074df362237226fbe56cb3063f2ba618_::_lambda_invoker_cdecl_ @ 0x1802ADF60 (_lambda_074df362237226fbe56cb3063f2ba618_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180067264 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1802AF7CC (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     _MergeExtensionListIntoArray @ 0x1802B4C18 (_MergeExtensionListIntoArray.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_074df362237226fbe56cb3063f2ba618_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CSimpleCaseInsensitiveOrdinalStringArray **a4)
{
  _OWORD *v5; // rax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  CSimpleCaseInsensitiveOrdinalStringArray *v11; // r14
  const WCHAR *v12; // r15
  int v13; // ebp
  __int64 v14; // rbx
  unsigned __int64 v15; // r9
  void *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rax
  HLOCAL *bIgnoreCase; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  int v25; // [rsp+40h] [rbp-38h] BYREF

  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv = v5;
  v6 = 0;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *a4 = (CSimpleCaseInsensitiveOrdinalStringArray *)v5;
    hMem = 0LL;
    bIgnoreCase = &hMem;
    v7 = SKAllocValueW(2LL, L"FileAssociation", L"UseLocalMachineSoftwareClassesWhenImpersonating", &v25);
    v10 = v7;
    if ( v7 < 0 )
    {
      if ( v7 == -2147024894 )
        goto LABEL_8;
    }
    else
    {
      if ( v25 == 7 )
        v10 = MergeExtensionListIntoArray((LPCWCH)hMem);
      LocalFree(hMem);
      hMem = 0LL;
      if ( v10 >= 0 )
      {
LABEL_8:
        v11 = *a4;
        v12 = L".exe";
        v13 = 0;
        while ( v13 >= 0 )
        {
          v14 = 0LL;
          if ( *((_QWORD *)v11 + 1) )
          {
            while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v11 + 8 * v14), -1, v12, -1, 1) != 2 )
            {
              if ( (unsigned __int64)++v14 >= *((_QWORD *)v11 + 1) )
                goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            pv = 0LL;
            v15 = -1LL;
            do
              ++v15;
            while ( v12[v15] );
            v13 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v12, v15, (__int64)bIgnoreCase, (char **)&pv);
            v16 = pv;
            if ( v13 >= 0 )
            {
              v13 = 0;
              v17 = *((_QWORD *)v11 + 1);
              if ( v17 != *((_QWORD *)v11 + 3)
                || (v13 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                            (__int64)v11,
                            v17 + 1),
                    v13 >= 0) )
              {
                v18 = *((_QWORD *)v11 + 1);
                *((_QWORD *)v11 + 1) = v18 + 1;
                v19 = (_QWORD *)(*(_QWORD *)v11 + 8 * v18);
                if ( v19 )
                  *v19 = v16;
              }
              if ( v13 >= 0 )
                v16 = 0LL;
            }
            CoTaskMemFree(v16);
          }
          v20 = -1LL;
          do
            ++v20;
          while ( v12[v20] );
          v12 += v20 + 1;
          if ( !*v12 )
          {
            if ( v13 >= 0 && !atexit(DestroyLocalMachineOnlyList) )
              goto LABEL_31;
            break;
          }
        }
      }
    }
    if ( *a4 )
      CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'(*a4, v8);
  }
  *a4 = 0LL;
LABEL_31:
  LOBYTE(v6) = *a4 != 0LL;
  return v6;
}
