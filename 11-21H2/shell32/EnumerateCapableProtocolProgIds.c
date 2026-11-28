/*
 * XREFs of EnumerateCapableProtocolProgIds @ 0x1802EE96C
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180012160 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1802E87E8 (-EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringA.c)
 */

__int64 __fastcall EnumerateCapableProtocolProgIds(
        unsigned __int16 *a1,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  int v4; // ebx

  v4 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
         (__int64)a2,
         4uLL);
  if ( v4 >= 0 )
  {
    EnumerateRegisteredProtocolProgIds(HKEY_CURRENT_USER, a1, a2);
    EnumerateRegisteredProtocolProgIds(HKEY_LOCAL_MACHINE, a1, a2);
  }
  return (unsigned int)v4;
}
