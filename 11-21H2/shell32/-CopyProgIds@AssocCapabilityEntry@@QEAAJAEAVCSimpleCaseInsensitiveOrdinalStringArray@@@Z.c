/*
 * XREFs of ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800125CC
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180012160 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCapabilityEntry::CopyProgIds(
        AssocCapabilityEntry *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  unsigned __int64 v2; // rbp
  HRESULT v3; // ebx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  LPWSTR *v9; // rdx
  LPWSTR ppwsz; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 2);
  v3 = 0;
  if ( v2 )
  {
    v7 = 0LL;
    v3 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           a2,
           *((_QWORD *)this + 2));
    if ( v3 >= 0 )
    {
      while ( v7 < v2 )
      {
        v3 = SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 1) + 8 * v7), &ppwsz);
        if ( v3 >= 0 )
        {
          v8 = *((_QWORD *)a2 + 1);
          v3 = 0;
          if ( v8 != *((_QWORD *)a2 + 3)
            || (v3 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                       a2,
                       v8 + 1),
                v3 >= 0) )
          {
            v9 = (LPWSTR *)(*(_QWORD *)a2 + 8 * (*((_QWORD *)a2 + 1))++);
            if ( v9 )
              *v9 = ppwsz;
          }
          if ( v3 < 0 )
          {
            CoTaskMemFree(ppwsz);
            return (unsigned int)v3;
          }
        }
        ++v7;
        if ( v3 < 0 )
          return (unsigned int)v3;
      }
    }
  }
  return (unsigned int)v3;
}
