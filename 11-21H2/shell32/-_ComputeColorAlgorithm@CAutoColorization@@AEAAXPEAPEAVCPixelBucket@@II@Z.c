/*
 * XREFs of ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x180561D28
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180561EC0 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180562480 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180074AB0 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x18055E57C (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_18055E57C.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1805630AC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAutoColorization::_ComputeColorAlgorithm(
        CAutoColorization *this,
        struct CPixelBucket **a2,
        unsigned int a3,
        int a4)
{
  __int64 v8; // rsi
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rdi
  int v15; // eax
  _QWORD *v16; // rdx
  int v17; // ebx
  unsigned __int64 v18; // rcx
  LPVOID v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-28h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  int v23; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v19 = 0LL;
  v20 = 0LL;
  pv = 0LL;
  v22 = 0LL;
  v8 = a3;
  v9 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)&v19,
         a3);
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 2968LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      v10,
      (void *)v12,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v11);
    goto LABEL_19;
  }
  v13 = v20;
  if ( a3 )
  {
    do
    {
      v14 = (__int64)*a2;
      if ( *a2 )
      {
        if ( v13 != v22
          || (v15 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&v19,
                      v13 + 1),
              v13 = v20,
              v15 >= 0) )
        {
          v20 = ++v13;
          v16 = (char *)v19 + 8 * v13 - 8;
          if ( v16 )
          {
            *v16 = v14;
            v13 = v20;
          }
        }
      }
      ++a2;
      --v8;
    }
    while ( v8 );
  }
  v23 = a4;
  v17 = 0;
  if ( v13 > 1 )
  {
    v18 = v13 >> 1;
    pv = 0LL;
    if ( is_mul_ok(v18, 8uLL) )
    {
      v17 = CTCoAllocPolicy::Realloc(&pv, (v18 * (unsigned __int128)8u) >> 64, 0LL, 8 * v18, &pv);
      if ( v17 >= 0 )
      {
        CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
          (__int64)&v19,
          (__int64)&v23,
          0LL,
          v20);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    else
    {
      v17 = -2147024362;
    }
  }
  v10 = retaddr;
  if ( v17 < 0 )
  {
    v11 = (unsigned int)v17;
    v12 = 2995LL;
    goto LABEL_17;
  }
  CAutoColorization::_ProcessColorBuckets(this, &v19);
LABEL_19:
  if ( v19 )
    CoTaskMemFree(v19);
}
