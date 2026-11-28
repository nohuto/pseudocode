/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180012160
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800120A4 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802FA100 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800123C0 (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800125CC (-CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?AddPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEAAJPEBGPEAUAssocCapabilityEntry@@@Z @ 0x18001262C (-AddPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEAAJPEBGPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800DC4E0 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x18016404C (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     EnumerateCapableProtocolProgIds @ 0x1802EE96C (EnumerateCapableProtocolProgIds.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x1804BC08C (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        char a4)
{
  LPCRITICAL_SECTION v4; // rbp
  int Value; // r15d
  _RTL_CRITICAL_SECTION_DEBUG *v9; // rax
  HRESULT Ptr; // ebx
  AssocCapabilityEntry *v11; // rax
  AssocCapabilityEntry *v12; // rsi
  unsigned int v13; // edx
  LPWSTR v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rdx
  LPWSTR *v17; // rcx
  LPWSTR ppwsz; // [rsp+48h] [rbp-50h] BYREF

  v4 = g_pUrlCapabilityCache;
  if ( *((_QWORD *)a3 + 1) )
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(a3);
  EnterCriticalSection(v4);
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  if ( !v4[1].DebugInfo )
  {
    v9 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v9 )
    {
      v4[1].DebugInfo = 0LL;
      goto LABEL_28;
    }
    *(_QWORD *)&v9->Type = 0LL;
    v9->CriticalSection = 0LL;
    v9->ProcessLocksList.Flink = 0LL;
    v9->ProcessLocksList.Blink = 0LL;
    *(_QWORD *)&v9->EntryCount = 0LL;
    v4[1].DebugInfo = v9;
    Ptr = CByteHashTable::Create((CByteHashTable *)v9, 0x1Fu, 8u, 2u, 8u, 0LL);
    if ( Ptr < 0 )
    {
      if ( v4[1].DebugInfo )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'();
      v4[1].DebugInfo = 0LL;
      goto LABEL_23;
    }
  }
  if ( (int)CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
              (CByteHashTable *)v4[1].DebugInfo,
              a2,
              (unsigned __int8 *)&ppwsz) >= 0 )
  {
LABEL_10:
    v14 = ppwsz;
    if ( *(_DWORD *)ppwsz != Value || a4 )
    {
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(ppwsz + 4);
      if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
        EnumerateCapableProtocolProgIds(a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)(v14 + 4));
      *(_DWORD *)v14 = Value;
    }
    v15 = *((_QWORD *)v14 + 2);
    if ( v15 > 0x7FFFFFFF )
      v15 = 0x7FFFFFFFLL;
    Ptr = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
            a3,
            v15 + 1);
    if ( Ptr >= 0 )
    {
      Ptr = SHStrDupW(a2, &ppwsz);
      if ( Ptr >= 0 )
      {
        v16 = *((_QWORD *)a3 + 1);
        Ptr = 0;
        if ( v16 != *((_QWORD *)a3 + 3)
          || (Ptr = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                      a3,
                      v16 + 1),
              Ptr >= 0) )
        {
          v17 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
          if ( v17 )
            *v17 = ppwsz;
        }
        if ( Ptr < 0 )
          CoTaskMemFree(ppwsz);
        else
          Ptr = AssocCapabilityEntry::CopyProgIds((AssocCapabilityEntry *)v14, a3);
      }
    }
    goto LABEL_23;
  }
  v11 = (AssocCapabilityEntry *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
LABEL_28:
    Ptr = -2147024882;
    goto LABEL_23;
  }
  *(_DWORD *)v11 = Value - 1;
  *((_QWORD *)v11 + 1) = 0LL;
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::AddPtr(v4[1].DebugInfo, a2, v11);
  if ( Ptr < 0 )
  {
    AssocCapabilityEntry::`scalar deleting destructor'(v12, v13);
    goto LABEL_23;
  }
  Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
          (CByteHashTable *)v4[1].DebugInfo,
          a2,
          (unsigned __int8 *)&ppwsz);
  if ( Ptr >= 0 )
    goto LABEL_10;
LABEL_23:
  LeaveCriticalSection(v4);
  return (unsigned int)Ptr;
}
