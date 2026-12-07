/*
 * XREFs of PopFxIssueComponentPerfStateChanges
 * Callers:
 *     PoFxIssueComponentPerfStateChangeMultiple
 * Callees:
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     PopDiagTraceFxPerfRequest
 *     PopDiagTraceFxPerfRequestProgress
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxCompleteComponentPerfState
 *     PopFxQueueWorkOrder
 *     PopPluginRequestComponentPerfState
 */

void __fastcall PopFxIssueComponentPerfStateChanges(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        char a3,
        unsigned int a4,
        void *Src,
        __int64 a6)
{
  __int64 v10; // rbx
  int v11; // r15d
  char v12; // r13
  int v13; // r14d
  char v14; // r12
  int v15; // r13d
  unsigned int *v16; // rsi
  int v17; // edx
  unsigned __int8 v18; // cl
  __int64 v19; // r9
  signed __int32 v20[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int8 v21; // [rsp+78h] [rbp+10h] BYREF

  KeGetCurrentIrql();
  v10 = *(_QWORD *)(a2 + 424);
  if ( !v10 )
  {
    PopFxBugCheck(0x61BuLL, *(_QWORD *)(BugCheckParameter2 + 64), BugCheckParameter2, *(unsigned int *)(a2 + 16));
  }
  v11 = *(_DWORD *)(*(_QWORD *)v10 + 16LL);
  if ( a4 > *(_DWORD *)(v10 + 144) )
  {
    PopFxBugCheck(0x61CuLL, BugCheckParameter2, *(unsigned int *)(a2 + 16), 0LL);
  }
  if ( (_InterlockedExchange((volatile __int32 *)(v10 + 40), 0) & 7) != 0 )
  {
    PopFxBugCheck(0x61DuLL, BugCheckParameter2, *(unsigned int *)(a2 + 16), *(_QWORD *)(v10 + 80));
  }
  if ( *(_BYTE *)(v10 + 74) )
  {
    memmove(*(void **)(v10 + 48), Src, 16LL * a4);
    *(_DWORD *)(v10 + 56) = a4;
    *(_BYTE *)(v10 + 72) = 0;
    *(_QWORD *)(v10 + 64) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *(_QWORD *)(v10 + 80) = a6;
  KeResetEvent((PRKEVENT)(v10 + 8));
  PopDiagTraceFxPerfRequest((__int64 *)v10, a4, (__int64)Src);
  v12 = a3;
  v13 = a3 & 2;
  v14 = 1;
  v15 = v12 & 1;
  if ( v15 )
  {
    _InterlockedOr((volatile signed __int32 *)(v10 + 40), 0x88000000);
  }
  else if ( v13 )
  {
    _InterlockedOr((volatile signed __int32 *)(v10 + 40), 0x10000000u);
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 40), 4u);
  _InterlockedOr(v20, 0);
  v16 = (unsigned int *)(a2 + 16);
  if ( *(_BYTE *)(v10 + 73) )
  {
    v17 = *v16;
    v21 = 0;
    v14 = PopPluginRequestComponentPerfState(BugCheckParameter2, v17, a4, (__int64)Src, (char *)&v21);
    if ( !v14 )
    {
      goto LABEL_18;
    }
    v18 = v21;
  }
  else
  {
    v18 = 1;
    v21 = 1;
  }
  _InterlockedOr((volatile signed __int32 *)(v10 + 40), v18 != 0 ? 1610612736 : 0x20000000);
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 40));
LABEL_18:
  PopDiagTraceFxPerfRequestProgress(
    (__int64 *)v10,
    ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 40), 0xFFFFFFFF) - 1) & 7);
  if ( v14 )
  {
    if ( v13 )
    {
      PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), v11, 15, 0LL);
      PopFxQueueWorkOrder(v10 + 88, BugCheckParameter2);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 40), 0x80000000);
      PopFxCompleteComponentPerfState(BugCheckParameter2, *v16, v10, v21);
    }
  }
  else if ( v15 )
  {
    KeWaitForSingleObject((PVOID)(v10 + 8), Executive, 0, 0, 0LL);
  }
  else
  {
    PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), v11, 15, 0LL);
    PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), v11, v19 + 20, v19);
  }
}
