/*
 * XREFs of ?_CopyStringArray@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z
 * Callers:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall _CopyStringArray(
        struct CSimpleCaseInsensitiveOrdinalStringArray *a1,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  int v3; // ebx
  unsigned __int64 v5; // rdi
  const unsigned __int16 *v8; // rdx
  void *v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]
  __int64 v18; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v5 = 0LL;
  do
  {
    if ( v5 >= a3 )
    {
      break;
    }
    v8 = a2[v5];
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v16,
           (__int64)v8,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 )
    {
      v10 = *((_QWORD *)a1 + 1);
      v3 = 0;
      if ( v10 != *((_QWORD *)a1 + 3)
        || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)a1,
                    v10 + 1,
                    v9),
            v10 = *((_QWORD *)a1 + 1),
            v3 = v11,
            v11 >= 0) )
      {
        v12 = v10 + 1;
        v13 = *(_QWORD *)a1 - 8LL;
        *((_QWORD *)a1 + 1) = v12;
        v14 = (_QWORD *)(v13 + 8 * v12);
        if ( v14 )
        {
          *v14 = v16;
        }
      }
      if ( v3 >= 0 )
      {
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    ++v5;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
