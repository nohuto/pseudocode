/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x18036136C
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x180361070 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        void *a3,
        int a4,
        const unsigned __int16 *const *a5,
        unsigned int a6)
{
  _QWORD *v6; // r14
  int v9; // r13d
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r9
  unsigned int v14; // ebp
  const unsigned __int16 *const *v15; // r15
  unsigned __int64 v16; // r9
  const unsigned __int16 *v17; // r8
  void *v18; // r8
  void *v19; // rsi
  int v20; // eax
  __int64 v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v25; // [rsp+78h] [rbp+10h]

  v25 = a2;
  v6 = (_QWORD *)((char *)this + 80);
  v9 = (int)a3;
  v12 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)this + 80,
          a6,
          a3);
  v14 = 0;
  if ( v12 >= 0 )
  {
    v15 = a5;
    while ( v14 < a6 )
    {
      v16 = -1LL;
      v17 = v15[v14];
      do
        ++v16;
      while ( v17[v16] );
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, (__int64)v10, v17, v16, v23, (unsigned __int16 **)&pv);
      if ( v12 >= 0 )
      {
        v11 = v6[1];
        v12 = 0;
        v19 = pv;
        if ( v11 != v6[3]
          || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)v6,
                      v11 + 1,
                      v18),
              v11 = v6[1],
              v12 = v20,
              v20 >= 0) )
        {
          ++v11;
          v21 = *v6 - 8LL;
          v6[1] = v11;
          v10 = (_QWORD *)(v21 + 8 * v11);
          if ( v10 )
            *v10 = v19;
        }
        if ( v12 < 0 )
        {
          CoTaskMemFree(v19);
          return (unsigned int)v12;
        }
      }
      ++v14;
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 48,
            (__int64)v25,
            0xFFFFFFFFFFFFFFFFuLL,
            v13);
    if ( v12 >= 0 )
    {
      *((_DWORD *)this + 18) = v9;
      *((_DWORD *)this + 19) = a4;
    }
  }
  return (unsigned int)v12;
}
