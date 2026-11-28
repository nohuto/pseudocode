/*
 * XREFs of WfpAddRemovePerProcessorContexts @ 0x1C015B6FC
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C017D2B4 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     WfpHistogramCreate @ 0x1C00C4CA0 (WfpHistogramCreate.c)
 *     WfpHistogramDelete @ 0x1C017C544 (WfpHistogramDelete.c)
 */

__int64 __fastcall WfpAddRemovePerProcessorContexts(void *a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  int v5; // r8d
  void *v6; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v8; // rbx
  struct _LOOKASIDE_LIST_EX *v9; // rax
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
LABEL_10:
        v11 = "FwppProcessorAddHandler";
LABEL_11:
        LODWORD(v2) = WfpReportSysErrorAsNtStatus((__int64)a1, (int)v11, v5);
        return (unsigned int)v2;
      }
      if ( *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2) )
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * (unsigned int)a1 + 1);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3 + 5);
        v6 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 3);
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                   (__int64)gIncomingValuesLookasideList,
                                                   HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v6);
        v8 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 2);
        v9 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gMetadataLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v9, v8);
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
            (_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2);
    LODWORD(v2) = v13;
    if ( v13 )
      return (unsigned int)v2;
    v14 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (_QWORD *)gPerProcessorContext + 9 * v3 + 3);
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
      goto LABEL_11;
    }
  }
  v10 = FwppProcessorAddHandler((unsigned int)v3, a2);
  if ( v10 )
  {
    v5 = v10;
    goto LABEL_10;
  }
  return (unsigned int)v2;
}
