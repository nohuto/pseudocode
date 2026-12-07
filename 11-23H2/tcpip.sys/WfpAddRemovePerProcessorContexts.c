/*
 * XREFs of WfpAddRemovePerProcessorContexts
 * Callers:
 *     NlProcessorAddRemoveHandler
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpHistogramCreate
 *     WfpHistogramDelete
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAddRemovePerProcessorContexts(void *a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  int v5; // r8d
  void *v6; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v8; // rbx
  _LOOKASIDE_LIST_EX *v9; // rax
  _QWORD *v10; // rcx
  int v11; // eax
  const char *v12; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _DWORD *v18; // rax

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
        v12 = "FwppProcessorAddHandler";
LABEL_11:
        LODWORD(v2) = WfpReportSysErrorAsNtStatus((__int64)a1, v12, v5);
        return (unsigned int)v2;
      }
      if ( *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2) )
      {
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * (unsigned int)a1 + 1);
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v3);
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v3 + 5);
        v6 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 3);
        ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gIncomingValuesLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v6);
        v8 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 2);
        v9 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gMetadataLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v9, v8);
        *((_QWORD *)gPerProcessorContext + 9 * v3 + 2) = 0LL;
        v10 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 8);
        if ( v10 )
        {
          WfpHistogramDelete(v10);
          *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = 0LL;
        }
      }
    }
  }
  else
  {
    v14 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gMetadataLookasideList,
            (_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2);
    LODWORD(v2) = v14;
    if ( v14 )
    {
      return (unsigned int)v2;
    }
    v15 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (_QWORD *)gPerProcessorContext + 9 * v3 + 3);
    LODWORD(v2) = v15;
    if ( v15 )
    {
      return (unsigned int)v2;
    }
    v16 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v3 + 5);
    LODWORD(v2) = v16;
    if ( v16 )
    {
      return (unsigned int)v2;
    }
    v17 = WfpPoolAllocNonPaged(0x88uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v3);
    LODWORD(v2) = v17;
    if ( v17 )
    {
      return (unsigned int)v2;
    }
    **((_DWORD **)gPerProcessorContext + 9 * v3) = 0;
    v2 = WfpPoolAllocNonPaged(0x418uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v3 + 1);
    if ( v2 )
    {
      return (unsigned int)v2;
    }
    v18 = WfpHistogramCreate();
    a1 = gPerProcessorContext;
    *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = v18;
    if ( !*((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
    {
      v5 = -1073741801;
      v12 = "WfpHistogramCreate";
      goto LABEL_11;
    }
  }
  v11 = FwppProcessorAddHandler((unsigned int)v3, a2);
  if ( v11 )
  {
    v5 = v11;
    goto LABEL_10;
  }
  return (unsigned int)v2;
}
