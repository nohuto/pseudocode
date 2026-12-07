/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@PEAV234@@Z
 * Callers:
 *     ?_AddApplicationData@CApplicationManager@@AEAAJPEBGAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        const WCHAR **a3,
        _QWORD *a4)
{
  __int64 *v4; // rsi
  unsigned int *v6; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // kr00_8
  __int64 result; // rax
  unsigned int v13; // edx
  __int64 v14; // rax
  _DWORD *v15; // rdi

  v4 = (__int64 *)(a1 + 2);
  v6 = (unsigned int *)a1 + 1;
  if ( a1[2]
    || ((v9 = *v6, *v4 = 0LL, v11 = v9, v10 = v9 * (unsigned __int128)0x18uLL, !is_mul_ok(v11, 0x18uLL))
      ? (result = 2147942934LL)
      : (result = CTLocalAllocPolicy::Alloc(a1, *((__int64 *)&v10 + 1), v10, a1 + 2)),
        (int)result >= 0) )
  {
    v13 = *v6;
    if ( *(_DWORD *)a1 > *v6 >> 1 )
    {
      v13 = 2 * v13 - 1;
    }
    else if ( *((_DWORD *)a1 + 2) <= v13 >> 2 )
    {
LABEL_7:
      v14 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v4,
              *v6,
              a3);
      v15 = (_DWORD *)v14;
      if ( *(_DWORD *)v14 == 1 )
      {
        return 2147942487LL;
      }
      if ( *(_DWORD *)v14 == 2 )
      {
        --*((_DWORD *)a1 + 2);
      }
      *(_QWORD *)(v14 + 8) = *a3;
      *(_QWORD *)(v14 + 16) = *a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v14 + 16));
      *v15 = 1;
      ++*(_DWORD *)a1;
      return 0LL;
    }
    result = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               (__int64)a1,
               v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_7;
  }
  return result;
}
