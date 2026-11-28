/*
 * XREFs of WfpAddRemovePerProcessorContexts @ 0x1C014AF24
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C016FB04 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     WfpHistogramCreate @ 0x1C00B8F58 (WfpHistogramCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpHistogramDelete @ 0x1C016ED1C (WfpHistogramDelete.c)
 */

__int64 __fastcall WfpAddRemovePerProcessorContexts(void *a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  int v5; // r8d
  _SLIST_ENTRY *v6; // rbp
  unsigned __int64 ListIndex; // rdi
  _SLIST_ENTRY *v8; // rbp
  unsigned __int64 v9; // rdi
  int v10; // eax
  const char *v11; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  _DWORD *v17; // rax

  LODWORD(v2) = 0;
  v3 = (unsigned int)a1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        v5 = -1073741811;
LABEL_16:
        v11 = "FwppProcessorAddHandler";
LABEL_17:
        LODWORD(v2) = WfpReportSysErrorAsNtStatus((__int64)a1, (int)v11, v5);
        return (unsigned int)v2;
      }
      if ( *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2) )
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * (unsigned int)a1 + 1);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3 + 5);
        v6 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 3);
        ListIndex = PplpRetrieveListIndex((__int64)gIncomingValuesLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(ListIndex + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v6);
        }
        else
        {
          ++*(_DWORD *)(ListIndex + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v6, ListIndex);
        }
        v8 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 2);
        v9 = PplpRetrieveListIndex((__int64)gMetadataLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(v9 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, v8);
        }
        else
        {
          ++*(_DWORD *)(v9 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(v9 + 56))(v8, v9);
        }
        *((_QWORD *)gPerProcessorContext + 9 * v3 + 2) = 0LL;
        if ( *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
        {
          WfpHistogramDelete();
          *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = 0LL;
        }
      }
    }
  }
  else
  {
    v13 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gMetadataLookasideList,
            (PSLIST_ENTRY *)gPerProcessorContext + 9 * (unsigned int)a1 + 2);
    LODWORD(v2) = v13;
    if ( v13 )
      return (unsigned int)v2;
    v14 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (PSLIST_ENTRY *)gPerProcessorContext + 9 * v3 + 3);
    LODWORD(v2) = v14;
    if ( v14 )
      return (unsigned int)v2;
    v15 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v3 + 5);
    LODWORD(v2) = v15;
    if ( v15 )
      return (unsigned int)v2;
    v16 = WfpPoolAllocNonPaged(136LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v3);
    LODWORD(v2) = v16;
    if ( v16 )
      return (unsigned int)v2;
    **((_DWORD **)gPerProcessorContext + 9 * v3) = 0;
    v2 = WfpPoolAllocNonPaged(1048LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v3 + 1);
    if ( v2 )
      return (unsigned int)v2;
    v17 = WfpHistogramCreate();
    a1 = gPerProcessorContext;
    *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = v17;
    if ( !*((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
    {
      v5 = -1073741801;
      v11 = "WfpHistogramCreate";
      goto LABEL_17;
    }
  }
  v10 = FwppProcessorAddHandler((unsigned int)v3, a2);
  if ( v10 )
  {
    v5 = v10;
    goto LABEL_16;
  }
  return (unsigned int)v2;
}
