/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 *     ?AddPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEAAJPEBGPEAUAssocCapabilityEntry@@@Z
 *     ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
 *     __security_check_cookie
 *     EnumerateCapableProtocolProgIds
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
  int Ptr; // ebx
  AssocCapabilityEntry *v11; // rax
  AssocCapabilityEntry *v12; // rsi
  LPWSTR v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx
  LPWSTR *v16; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  LPWSTR ppwsz; // [rsp+48h] [rbp-50h] BYREF

  v4 = g_pUrlCapabilityCache;
  if ( *((_QWORD *)a3 + 1) )
  {
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(a3);
  }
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
    Ptr = CByteHashTable::Create((CByteHashTable *)v9, 0x1Fu, 8, 2u, 8u, 0LL);
    if ( Ptr < 0 )
    {
      DebugInfo = v4[1].DebugInfo;
      if ( DebugInfo )
      {
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(DebugInfo);
      }
      v4[1].DebugInfo = 0LL;
      goto LABEL_23;
    }
  }
  if ( (int)CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
              (CByteHashTable *)v4[1].DebugInfo,
              (const unsigned __int8 *)a2,
              (unsigned __int8 *)&ppwsz) >= 0 )
  {
LABEL_10:
    v13 = ppwsz;
    if ( *(_DWORD *)ppwsz != Value || a4 )
    {
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((_QWORD *)ppwsz + 1);
      if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
      {
        EnumerateCapableProtocolProgIds(a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)(v13 + 4));
      }
      *(_DWORD *)v13 = Value;
    }
    v14 = *((_QWORD *)v13 + 2);
    if ( v14 > 0x7FFFFFFF )
    {
      v14 = 0x7FFFFFFFLL;
    }
    Ptr = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
            (__int64)a3,
            v14 + 1);
    if ( Ptr >= 0 )
    {
      Ptr = SHStrDupW(a2, &ppwsz);
      if ( Ptr >= 0 )
      {
        v15 = *((_QWORD *)a3 + 1);
        Ptr = 0;
        if ( v15 != *((_QWORD *)a3 + 3)
          || (Ptr = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                      (__int64)a3,
                      v15 + 1),
              Ptr >= 0) )
        {
          v16 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
          if ( v16 )
          {
            *v16 = ppwsz;
          }
        }
        if ( Ptr < 0 )
        {
          CoTaskMemFree(ppwsz);
        }
        else
        {
          Ptr = AssocCapabilityEntry::CopyProgIds((AssocCapabilityEntry *)v13, a3);
        }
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
  Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::AddPtr(
          (CByteHashTable *)v4[1].DebugInfo,
          (const unsigned __int8 *)a2,
          (__int64)v11);
  if ( Ptr < 0 )
  {
    AssocCapabilityEntry::`scalar deleting destructor'(v12);
    goto LABEL_23;
  }
  Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
          (CByteHashTable *)v4[1].DebugInfo,
          (const unsigned __int8 *)a2,
          (unsigned __int8 *)&ppwsz);
  if ( Ptr >= 0 )
  {
    goto LABEL_10;
  }
LABEL_23:
  LeaveCriticalSection(v4);
  return (unsigned int)Ptr;
}
