/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x1803541D4
 * Callers:
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1801153B8 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005B5B0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x180115620 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1803542BC (-_RehashTable@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PE.c)
 */

__int64 __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        unsigned __int8 *a3,
        _QWORD *a4)
{
  __int64 *v4; // rsi
  unsigned int *v6; // rdi
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = (__int64 *)(a1 + 2);
  v6 = (unsigned int *)a1 + 1;
  if ( a1[2]
    || ((v9 = *v6, *v4 = 0LL, !is_mul_ok(v9, 0x18uLL))
      ? (result = 2147942934LL)
      : (result = CTLocalAllocPolicy::Alloc(a1, 64, 24 * v9, a1 + 2)),
        (int)result >= 0) )
  {
    v11 = *v6;
    if ( *(_DWORD *)a1 <= *v6 >> 1 )
    {
      if ( *((_DWORD *)a1 + 2) <= (unsigned int)v11 >> 2 )
      {
LABEL_10:
        v12 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                *v4,
                *v6,
                a3);
        if ( *(_DWORD *)v12 == 1 )
          return 2147942487LL;
        if ( *(_DWORD *)v12 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_QWORD *)(v12 + 8) = *(_QWORD *)a3;
        *(_QWORD *)(v12 + 16) = *a4;
        *(_DWORD *)v12 = 1;
        ++*(_DWORD *)a1;
        return 0LL;
      }
    }
    else
    {
      v11 = (unsigned int)(2 * v11 - 1);
    }
    result = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v11);
    if ( (int)result < 0 )
      return result;
    goto LABEL_10;
  }
  return result;
}
