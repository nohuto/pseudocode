/*
 * XREFs of ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z
 * Callers:
 *     ?SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z
 *     ?SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall CImpressionData::_CopyPrefetchImageUrls(
        CImpressionData *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2,
        const unsigned __int16 *const *a3,
        unsigned __int64 a4)
{
  int v4; // ebx
  unsigned __int64 v6; // rdi
  const unsigned __int16 *v9; // rdx
  void *v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= a4 )
    {
      break;
    }
    v9 = a3[v6];
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v17,
           (__int64)v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v11 = *((_QWORD *)a2 + 1);
      v4 = 0;
      if ( v11 != *((_QWORD *)a2 + 3)
        || (v12 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)a2,
                    v11 + 1,
                    v10),
            v11 = *((_QWORD *)a2 + 1),
            v4 = v12,
            v12 >= 0) )
      {
        v13 = v11 + 1;
        v14 = *(_QWORD *)a2 - 8LL;
        *((_QWORD *)a2 + 1) = v13;
        v15 = (_QWORD *)(v14 + 8 * v13);
        if ( v15 )
        {
          *v15 = v17;
        }
      }
      if ( v4 >= 0 )
      {
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    ++v6;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
