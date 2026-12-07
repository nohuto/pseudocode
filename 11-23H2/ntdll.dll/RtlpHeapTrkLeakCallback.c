/*
 * XREFs of RtlpHeapTrkLeakCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrint
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHeapTrkDumpStacks
 *     RtlpHeapTrkFindStack
 *     RtlpHeapTrkReportResult
 *     RtlpHeapTrkSyncWithDiagnoser
 *     ZwMapViewOfSection
 */

__int64 __fastcall RtlpHeapTrkLeakCallback(__int64 a1, __int64 a2, unsigned __int64 a3, const void *a4)
{
  unsigned __int16 v6; // di
  __int64 Stack; // rax
  __int64 v8; // rbx
  int v9; // r8d
  ULONG_PTR v11; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER v12; // [rsp+58h] [rbp-10h] BYREF
  const void *Src; // [rsp+80h] [rbp+18h] BYREF

  Src = (const void *)a3;
  v11 = 0x10000LL;
  v12.QuadPart = 0LL;
  if ( !byte_180188A68 )
  {
    v6 = 1;
    if ( byte_1801848A1 )
    {
      byte_1801848A1 = 0;
      _InterlockedExchange(&dword_180188A6C, 1);
      if ( ZwMapViewOfSection(
             SectionHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TrkContext,
             0LL,
             0LL,
             &v12,
             &v11,
             ViewShare,
             0,
             4u) < 0 )
      {
        return 0LL;
      }
      if ( !TrkContext )
      {
        return 0LL;
      }
      *((_DWORD *)TrkContext + 12) = NtCurrentTeb()->ClientId.UniqueProcess;
      if ( !RtlpHeapTrkDumpStacks() )
      {
        return 0LL;
      }
      a3 = (unsigned __int64)Src;
    }
    if ( TrkContext )
    {
      if ( !a2 )
      {
        RtlpHeapTrkDumpOutstandingAllocs();
        if ( *((_DWORD *)TrkContext + 15) )
        {
          if ( !RtlpHeapTrkSyncWithDiagnoser() )
          {
            return 0LL;
          }
          *((_DWORD *)TrkContext + 15) = 0;
          dword_1801848A4 = 0;
        }
        RtlpHeapTrkSyncWithDiagnoser();
        return 0LL;
      }
      Stack = RtlpHeapTrkFindStack((a3 >> 3) | 0xE000000000000000uLL, a2, a3 >> 3);
      v8 = Stack;
      if ( Stack )
      {
        v9 = *(_DWORD *)(Stack + 20);
      }
      else
      {
        v9 = 0;
        v6 = 2;
      }
      if ( RtlpHeapTrkReportResult(0x20uLL, v6, v9, (__int64)a4, &Src, 8uLL) && v8 )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint(
          " Leaked Block 0x%p size 0x%p (stack %p depth %u)\n",
          Src,
          a4,
          (const void *)(v8 + 24),
          *(unsigned __int16 *)(v8 + 16));
      }
    }
  }
  return 0LL;
}
