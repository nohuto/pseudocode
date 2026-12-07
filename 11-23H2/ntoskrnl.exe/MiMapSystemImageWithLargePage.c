/*
 * XREFs of MiMapSystemImageWithLargePage
 * Callers:
 *     MiHandleBootImage
 *     MmLoadSystemImageEx
 * Callees:
 *     LdrRelocateImageWithBias
 *     memmove
 *     memset
 *     MiChargeSystemImageCommitment
 *     MiDeleteSystemPagableVm
 *     MiFindContiguousPagesEx
 *     MiFreeContiguousPages
 *     MiGetAnyMultiplexedVm
 *     MiGetPageTablesForLargeMap
 *     MiGetPteAddress
 *     MiInitPerfMemoryFlags
 *     MiIsImportOptimizationEnabled
 *     MiIsRetpolineEnabled
 *     MiLogPerfMemoryRangeEvent
 *     MiMapWithLargePages
 *     MiPageToNode
 *     MiReleasePrivilegedPtes
 *     MiReservePrivilegedPtes
 *     MiRoundUpToPowerOf2SizeT
 *     MiSectionControlArea
 *     MiUnmapLargeDriver
 *     RtlApplyFunctionOverrideFixupsToImage
 *     RtlImageNtHeader
 *     RtlPerformRetpolineRelocationsOnImage
 */

char *__fastcall MiMapSystemImageWithLargePage(__int64 a1, unsigned int a2, const void *a3)
{
  __int64 v4; // rsi
  unsigned __int64 v6; // r15
  unsigned __int64 i; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  int v12; // eax
  unsigned __int64 PageTablesForLargeMap; // rax
  char *v14; // rbx
  int v15; // edx
  __int64 v16; // rsi
  unsigned int v17; // r12d
  char *v18; // r13
  PIMAGE_NT_HEADERS v19; // rax
  PIMAGE_NT_HEADERS v20; // rsi
  unsigned int VirtualAddress; // eax
  bool IsRetpolineEnabled; // al
  int v23; // eax
  NTSTATUS v24; // eax
  unsigned __int64 v25; // rax
  unsigned int inited; // eax
  char *AnyMultiplexedVm; // [rsp+78h] [rbp-90h]
  __int64 PteAddress; // [rsp+80h] [rbp-88h]
  _BYTE v29[48]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+110h] [rbp+8h]
  ULONG_PTR v33; // [rsp+128h] [rbp+20h] BYREF

  v4 = a2;
  v33 = 0LL;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  if ( a1 )
  {
    v6 = MiSectionControlArea(a1);
    for ( i = v6 + 128; i; i = *(_QWORD *)(i + 16) )
    {
      if ( (*(_BYTE *)(i + 32) & 0x3E) == 0 )
      {
        return 0LL;
      }
    }
  }
  else
  {
    v6 = 0LL;
  }
  v31 = v4;
  v8 = (v4 + (unsigned int)dword_140C65904 + 511LL) & 0xFFFFFFFFFFFFFE00uLL;
  v9 = MiRoundUpToPowerOf2SizeT(v8);
  if ( (int)MiFindContiguousPagesEx(
              (_SLIST_HEADER *)&MiSystemPartition,
              512LL,
              qword_140C65C60,
              v9,
              v10,
              v9,
              1u,
              0x80000000,
              0x80000000,
              0x100000,
              v10,
              v10,
              &v33) < 0 )
  {
    return 0LL;
  }
  if ( v9 > v8 )
  {
    MiFreeContiguousPages(v8 + v33, v9 - v8);
  }
  v12 = MiPageToNode(v33);
  PageTablesForLargeMap = MiGetPageTablesForLargeMap(v8, 12, 1LL, v12 + 1);
  v14 = (char *)PageTablesForLargeMap;
  if ( !PageTablesForLargeMap )
  {
    goto LABEL_13;
  }
  PteAddress = MiGetPteAddress(PageTablesForLargeMap);
  if ( (int)MiReservePrivilegedPtes(v6, PteAddress, v8, 0) < 0 )
  {
    MiUnmapLargeDriver((unsigned __int64)v14, v4);
LABEL_13:
    MiFreeContiguousPages(v33, v8);
    return 0LL;
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  MiMapWithLargePages((__int64)AnyMultiplexedVm, (unsigned __int64)v14, v33, v8, v15, 6, v15);
  v16 = (unsigned int)((_DWORD)v4 << 12);
  v17 = v16;
  memmove(v14, a3, (unsigned int)v16);
  v18 = &v14[(unsigned int)v16];
  memset(v18, 0, (unsigned int)(dword_140C65904 << 12));
  if ( MiIsRetpolineEnabled() )
  {
    memmove(&v14[v16], Base, (unsigned int)(dword_140C65940 << 12));
  }
  v19 = RtlImageNtHeader(v14);
  v20 = v19;
  if ( v19->OptionalHeader.NumberOfRvaAndSizes <= 5
    || (VirtualAddress = v19->OptionalHeader.DataDirectory[5].VirtualAddress) != 0
    && (VirtualAddress + v20->OptionalHeader.DataDirectory[5].Size > v17
     || (int)LdrRelocateImageWithBias(v14) < 0
     || (MiIsRetpolineEnabled() || MiIsImportOptimizationEnabled())
     && (IsRetpolineEnabled = MiIsRetpolineEnabled(),
         v23 = RtlPerformRetpolineRelocationsOnImage(
                 v14,
                 (__int64)v14,
                 v17,
                 (__int64)v18,
                 (__int64)Base,
                 IsRetpolineEnabled),
         (int)(v23 + 0x80000000) >= 0)
     && v23 != -1073741637
     || (v24 = RtlApplyFunctionOverrideFixupsToImage(v14, v20->OptionalHeader.SizeOfImage),
         ((v24 + 0x80000000) & 0x80000000) == 0)
     && v24 != STATUS_NOT_SUPPORTED) )
  {
    MiReleasePrivilegedPtes(PteAddress, v8);
    MiUnmapLargeDriver((unsigned __int64)v14, v31);
    return 0LL;
  }
  v20->OptionalHeader.ImageBase = (unsigned __int64)v14;
  if ( a1 )
  {
    v25 = MiGetPteAddress((unsigned __int64)a3);
    MiDeleteSystemPagableVm((__int64)AnyMultiplexedVm, v6, v25, v31, 1, (__int64)v29);
    MiChargeSystemImageCommitment(a1, 0LL);
  }
  if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
  {
    inited = MiInitPerfMemoryFlags(1, 6);
    MiLogPerfMemoryRangeEvent((__int64)v14, 0LL, inited, v8);
  }
  return v14;
}
