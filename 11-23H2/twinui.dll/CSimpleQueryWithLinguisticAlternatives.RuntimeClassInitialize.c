/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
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
  unsigned int v13; // ebp
  const unsigned __int16 *const *v14; // r15
  unsigned __int64 v15; // r9
  const unsigned __int16 *v16; // r8
  void *v17; // r8
  void *v18; // rsi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v22; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v24; // [rsp+78h] [rbp+10h]

  v24 = a2;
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
      {
        ++v15;
      }
      while ( v16[v15] );
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, (__int64)v10, v16, v15, v22, (char **)&pv);
      if ( v12 >= 0 )
      {
        v11 = v6[1];
        v12 = 0;
        v18 = pv;
        if ( v11 != v6[3]
          || (v19 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)v6,
                      v11 + 1,
                      v17),
              v11 = v6[1],
              v12 = v19,
              v19 >= 0) )
        {
          ++v11;
          v20 = *v6 - 8LL;
          v6[1] = v11;
          v10 = (_QWORD *)(v20 + 8 * v11);
          if ( v10 )
          {
            *v10 = v18;
          }
        }
        if ( v12 < 0 )
        {
          CoTaskMemFree(v18);
          return (unsigned int)v12;
        }
      }
      ++v13;
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
    }
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 48,
            (__int64)v24,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      *((_DWORD *)this + 18) = v9;
      *((_DWORD *)this + 19) = a4;
    }
  }
  return (unsigned int)v12;
}
