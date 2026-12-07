/*
 * XREFs of RtlHeapTrkInitialize
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtQueryPerformanceCounter
 *     NtUnmapViewOfSection
 *     RtlAllocateHeap
 *     RtlCreateHeap
 *     RtlDestroyHeap
 *     RtlpHeapTrkAllocCacheAligned
 *     RtlpHeapTrkGenerateHashRandoms
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall RtlHeapTrkInitialize(void *a1)
{
  NTSTATUS result; // eax
  HANDLE Heap; // rax
  char *v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // r10
  __int64 v7; // r9
  char *v8; // r8
  char *v9; // rcx
  _QWORD *v10; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp-1h] BYREF
  __int128 v13; // [rsp+70h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+1Fh]
  __int64 (__fastcall *v15)(); // [rsp+88h] [rbp+27h]
  int HeapInformation; // [rsp+C8h] [rbp+67h] BYREF
  PVOID BaseAddress; // [rsp+D0h] [rbp+6Fh] BYREF
  ULONG_PTR ViewSize; // [rsp+D8h] [rbp+77h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+E0h] [rbp+7Fh] BYREF

  ViewSize = 0x10000LL;
  BaseAddress = 0LL;
  SectionOffset.QuadPart = 0LL;
  if ( SectionHandle )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !a1
    || ZwMapViewOfSection(
         a1,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0LL,
         &SectionOffset,
         &ViewSize,
         ViewShare,
         0,
         4u) < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *(_QWORD *)BaseAddress < 0x400uLL )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( *((_DWORD *)BaseAddress + 13) > 0x40u
    || *((_DWORD *)BaseAddress + 14) > 2u
    || !*((_QWORD *)BaseAddress + 1)
    || *((_QWORD *)BaseAddress + 1) == -1LL
    || !*((_QWORD *)BaseAddress + 2)
    || *((_QWORD *)BaseAddress + 2) == -1LL
    || !*((_QWORD *)BaseAddress + 3)
    || *((_QWORD *)BaseAddress + 3) == -1LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = NtQueryPerformanceCounter(&PerformanceCounter, &PerformanceFrequency);
  if ( result >= 0 )
  {
    if ( PerformanceFrequency.QuadPart )
    {
      dword_1801886B8 = *((_DWORD *)BaseAddress + 14);
      RtlpHeapTrkGenerateHashRandoms();
      Heap = RtlCreateHeap(
               *((_DWORD *)BaseAddress + 13) == 0 ? 2 : 0,
               0LL,
               (unsigned int)(*((_DWORD *)BaseAddress + 13) << 20),
               0LL,
               0LL,
               0LL);
      HeapHandle = Heap;
      if ( Heap )
      {
        HeapInformation = 2;
        RtlSetHeapInformation(Heap, HeapCompatibilityInformation, &HeapInformation, 4uLL);
        dword_180188A30 = NtCurrentPeb()->NumberOfProcessors;
        if ( RtlpHeapTrkAllocCacheAligned(
               (void **)&qword_180188350,
               (unsigned __int64 *)&qword_180188A50,
               32,
               (unsigned int)dword_180188A30) )
        {
          if ( RtlpHeapTrkAllocCacheAligned((void **)&qword_180188A20, (unsigned __int64 *)&qword_180188A18, 8, 0x10uLL) )
          {
            if ( RtlpHeapTrkAllocCacheAligned(
                   (void **)&qword_180188A38,
                   (unsigned __int64 *)&qword_180188A10,
                   8,
                   0x10uLL) )
            {
              qword_1801886A0 = (__int64)RtlAllocateHeap(HeapHandle, 0, 0x1EEF0uLL);
              if ( qword_1801886A0 )
              {
                v4 = (char *)RtlAllocateHeap(HeapHandle, 0, 0x1EEF0uLL);
                qword_1801886B0 = (__int64)v4;
                if ( v4 )
                {
                  v5 = (_QWORD *)qword_1801886A0;
                  v6 = 7919LL;
                  SectionHandle = a1;
                  v7 = qword_1801886A0 - (_QWORD)v4;
                  dword_1801886A8 = 0;
                  v8 = &v4[-qword_1801886A0];
                  do
                  {
                    v9 = (char *)v5 + (_QWORD)v8;
                    *v5 = v5;
                    *(_QWORD *)&v9[v7 + 8] = v5;
                    v10 = (_QWORD *)((char *)v5 + (_QWORD)v8);
                    v5 += 2;
                    *((_QWORD *)v9 + 1) = v10;
                    *v10 = v10;
                    --v6;
                  }
                  while ( v6 );
                  v12[0] = RtlpHeapTrkInterceptor;
                  v12[1] = 0LL;
                  v14 = 0LL;
                  v15 = RtlpHeapTrkLeakCallback;
                  v13 = 0LL;
                  if ( (int)RtlSetHeapDebuggingInformation(0LL, (__int64)v12) >= 0 )
                  {
                    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
                    return 0;
                  }
                }
              }
            }
          }
        }
        RtlDestroyHeap(HeapHandle);
        HeapHandle = 0LL;
        qword_180188A50 = 0LL;
        qword_1801886A0 = 0LL;
        qword_180188A20 = 0LL;
        qword_180188A18 = 0LL;
        qword_1801886B0 = 0LL;
        qword_180188A38 = 0LL;
        qword_180188A10 = 0LL;
        if ( BaseAddress )
        {
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
        }
        if ( SectionHandle )
        {
          NtClose(SectionHandle);
          SectionHandle = 0LL;
        }
      }
    }
    return STATUS_UNSUCCESSFUL;
  }
  return result;
}
