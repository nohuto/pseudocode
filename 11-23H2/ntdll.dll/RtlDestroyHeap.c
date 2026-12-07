/*
 * XREFs of RtlDestroyHeap
 * Callers:
 *     LdrEnsureMrdataHeapExists
 *     RtlDetectHeapLeaks
 *     RtlHeapTrkInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrint
 *     NtTraceEvent
 *     RtlDebugDestroyHeap
 *     RtlDeleteCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlpCallInterceptRoutine
 *     RtlpDestroyHeapSegment
 *     RtlpHeapHandleError
 *     RtlpHeapLogRangeDestroy
 *     RtlpHeapLogRangeRelease
 *     RtlpHpHeapDestroy
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpTagDestroyHeap
 *     RtlpMoveHeapBetweenLists
 *     RtlpSecMemFreeVirtualMemory
 */

PVOID RtlDestroyHeap(HANDLE HeapHandle)
{
  int v2; // ecx
  _BYTE *v3; // rcx
  _BYTE *v4; // rsi
  _QWORD *v5; // rbx
  HANDLE v6; // rbx
  unsigned __int8 *v7; // rbx
  _BYTE *v8; // rcx
  unsigned __int8 *v9; // rbx
  _BYTE *v10; // rcx
  int v12; // ecx
  unsigned __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  PVOID v16; // [rsp+38h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-31h] BYREF
  signed __int64 v18; // [rsp+48h] [rbp-29h] BYREF
  ULONG_PTR v19; // [rsp+50h] [rbp-21h] BYREF
  char Fields[6]; // [rsp+58h] [rbp-19h] BYREF
  __int16 v21; // [rsp+5Eh] [rbp-13h]
  HANDLE v22; // [rsp+78h] [rbp+7h]
  char v23[6]; // [rsp+80h] [rbp+Fh] BYREF
  __int16 v24; // [rsp+86h] [rbp+15h]
  HANDLE v25; // [rsp+A0h] [rbp+2Fh]

  if ( !HeapHandle )
  {
    if ( RtlpHeapErrorHandlerThreshold >= 2 )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("(HeapHandle != NULL)");
      RtlpHeapHandleError(2);
    }
    return 0LL;
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( HeapHandle != NtCurrentPeb()->ProcessHeap )
    {
      v12 = *((_DWORD *)HeapHandle + 6);
      if ( v12 )
      {
        RtlpCallInterceptRoutine(v12, HeapHandle, 0LL, 8, 0LL);
      }
      RtlpHpStackTraceHeapDestroy((__int64)HeapHandle);
      RtlpHpTagDestroyHeap((__int64)HeapHandle);
      RtlpMoveHeapBetweenLists((__int64)HeapHandle, 1, 0, 0);
      RtlpHpHeapDestroy((__int64)HeapHandle);
      return 0LL;
    }
  }
  else
  {
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      return (PVOID)((__int64 (*)(void))qword_180181270)();
    }
    v2 = *((_DWORD *)HeapHandle + 36);
    if ( v2 )
    {
      RtlpCallInterceptRoutine(v2, HeapHandle, 0LL, 8, 0LL);
    }
    RtlpHpStackTraceHeapDestroy((__int64)HeapHandle);
    if ( ((*((_DWORD *)HeapHandle + 28) & 0x61000000) == 0
       || (*((_DWORD *)HeapHandle + 28) & 0x10000000) != 0
       || RtlDebugDestroyHeap((__int64)HeapHandle))
      && HeapHandle != NtCurrentPeb()->ProcessHeap )
    {
      RtlpMoveHeapBetweenLists((__int64)HeapHandle, 1, 0, 0);
      v4 = (_BYTE *)(&SharedUserData + 904);
      v5 = (_QWORD *)*((_QWORD *)HeapHandle + 34);
      while ( (char *)HeapHandle + 272 != (char *)v5 )
      {
        v13 = (unsigned __int64)v5;
        v5 = (_QWORD *)*v5;
        v17 = 0LL;
        v18 = v13 & 0xFFFFFFFFFFFF0000uLL;
        RtlpSecMemFreeVirtualMemory((__int64)v3, (PVOID *)&v18, (ULONG_PTR *)&v17, 0x8000u);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v3 = (char *)NtCurrentPeb()->SharedData + 558;
        }
        else
        {
          v3 = (_BYTE *)(&SharedUserData + 904);
        }
        if ( *v3 )
        {
          RtlpHeapLogRangeRelease((__int64)HeapHandle, v18, v17);
        }
      }
      if ( *((_BYTE *)HeapHandle + 418) == 2 && *((_QWORD *)HeapHandle + 51) )
      {
        v16 = (PVOID)*((_QWORD *)HeapHandle + 51);
        v19 = 0LL;
        RtlpSecMemFreeVirtualMemory((__int64)v3, &v16, &v19, 0x8000u);
      }
      if ( *((_QWORD *)HeapHandle + 29) )
      {
        v16 = 0LL;
        RtlpSecMemFreeVirtualMemory((__int64)v3, (PVOID *)HeapHandle + 29, (ULONG_PTR *)&v16, 0x8000u);
        *((_QWORD *)HeapHandle + 29) = 0LL;
      }
      if ( (*((_BYTE *)HeapHandle + 112) & 1) == 0 )
      {
        if ( *((int *)HeapHandle + 28) >= 0 )
        {
          RtlDeleteCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        }
        *((_QWORD *)HeapHandle + 44) = 0LL;
      }
      do
      {
        v6 = (HANDLE)(*((_QWORD *)HeapHandle + 37) - 24LL);
        RtlpDestroyHeapSegment((__int64)v6);
      }
      while ( v6 != HeapHandle );
      v7 = (_BYTE *)(&SharedUserData + 896);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v8 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v8 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v7 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
        }
        v14 = (void *)*v7;
        v22 = HeapHandle;
        v21 = 4131;
        NtTraceEvent(v14, 0x402u, 8u, Fields);
      }
      v9 = (_BYTE *)(&SharedUserData + 906);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v10 = (char *)NtCurrentPeb()->SharedData + 560;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 906);
      }
      if ( *v10 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
        }
        v15 = (void *)*v9;
        v25 = HeapHandle;
        v24 = 4131;
        NtTraceEvent(v15, 0x402u, 8u, v23);
      }
      if ( RtlGetCurrentServiceSessionId() )
      {
        v4 = (char *)NtCurrentPeb()->SharedData + 558;
      }
      if ( *v4 )
      {
        RtlpHeapLogRangeDestroy((__int64)HeapHandle);
      }
      return 0LL;
    }
  }
  return HeapHandle;
}
