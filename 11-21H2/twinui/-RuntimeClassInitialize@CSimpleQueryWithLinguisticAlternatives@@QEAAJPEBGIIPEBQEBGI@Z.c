/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x180365FEC
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x180365D00 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        void *a3,
        int a4,
        const unsigned __int16 *const *a5,
        unsigned int a6)
{
  _QWORD *v6; // rdi
  int v9; // r12d
  _QWORD *v10; // rdx
  void *v11; // rcx
  int v12; // ebx
  unsigned int v13; // r14d
  const unsigned __int16 *const *v14; // r13
  unsigned __int64 v15; // r9
  const unsigned __int16 *v16; // r8
  void *v17; // r8
  __int64 v18; // rdx
  void *v19; // rbp
  __int64 v21; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v6 = (_QWORD *)((char *)this + 80);
  v9 = (int)a3;
  v12 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)this + 80,
          a6,
          a3);
  v13 = 0;
  if ( v12 >= 0 )
  {
    v14 = a5;
    while ( v13 < a6 )
    {
      v15 = -1LL;
      v16 = v14[v13];
      do
        ++v15;
      while ( v16[v15] );
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, (__int64)v10, v16, v15, v21, &pv);
      if ( v12 >= 0 )
      {
        v18 = v6[1];
        v12 = 0;
        v19 = pv;
        if ( v18 != v6[3]
          || (v12 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)v6,
                      v18 + 1,
                      v17),
              v12 >= 0) )
        {
          v10 = (_QWORD *)(*v6 + 8 * v6[1]++);
          if ( v10 )
            *v10 = v19;
        }
        if ( v12 < 0 )
        {
          CoTaskMemFree(v19);
          return (unsigned int)v12;
        }
      }
      ++v13;
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 48,
            v23,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      *((_DWORD *)this + 18) = v9;
      *((_DWORD *)this + 19) = a4;
    }
  }
  return (unsigned int)v12;
}
