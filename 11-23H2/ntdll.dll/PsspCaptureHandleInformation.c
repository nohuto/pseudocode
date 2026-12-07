/*
 * XREFs of PsspCaptureHandleInformation
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtQueryInformationProcess
 *     NtUnmapViewOfSection
 *     PsspWalkHandleTable
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall PsspCaptureHandleInformation(__int64 a1, void *a2, int a3)
{
  NTSTATUS result; // eax
  ULONG v7; // esi
  int v8; // ebx
  PVOID Heap; // rax
  NTSTATUS v10; // esi
  ULONG v11; // r12d
  PVOID BaseAddress; // [rsp+58h] [rbp-19h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-11h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp-9h] BYREF
  PVOID v15; // [rsp+70h] [rbp-1h] BYREF
  HANDLE SectionHandle; // [rsp+78h] [rbp+7h] BYREF
  __int64 v17; // [rsp+80h] [rbp+Fh] BYREF
  int v18; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+8Ch] [rbp+1Bh]
  int ProcessInformation; // [rsp+98h] [rbp+27h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+F0h] [rbp+7Fh] BYREF

  result = NtQueryInformationProcess(a2, ProcessHandleCount, &ProcessInformation, 8u, 0LL);
  if ( result >= 0 )
  {
    v7 = 4 * ProcessInformation;
    v8 = a3 & 0x20000000;
    if ( (a3 & 0x20000000) != 0 )
    {
      BaseAddress = 0LL;
      RegionSize = (unsigned int)(4 * ProcessInformation);
      result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
      if ( result < 0 )
      {
        return result;
      }
      Heap = BaseAddress;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(4 * ProcessInformation));
      BaseAddress = Heap;
      if ( !Heap )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    v10 = NtQueryInformationProcess(a2, ProcessHandleTable, Heap, v7, &ReturnLength);
    if ( v10 < 0 )
    {
      if ( !v8 )
      {
LABEL_9:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
        return v10;
      }
LABEL_10:
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
      return v10;
    }
    v11 = ReturnLength >> 2;
    LODWORD(v22) = 0;
    PsspWalkHandleTable(
      a2,
      (unsigned int *)BaseAddress,
      ReturnLength >> 2,
      a3,
      (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int))PsspHandleStreamSizeCalculator,
      (__int64)&v22);
    MaximumSize.QuadPart = (unsigned int)v22;
    v10 = NtCreateSection(&SectionHandle, 0xF0007u, &stru_18015C710, &MaximumSize, 4u, 0x8000000u, 0LL);
    if ( v10 < 0 )
    {
LABEL_15:
      if ( !v8 )
      {
        goto LABEL_9;
      }
      goto LABEL_10;
    }
    v15 = 0LL;
    RegionSize = 0LL;
    v10 = ZwMapViewOfSection(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &v15,
            0LL,
            0LL,
            0LL,
            &RegionSize,
            ViewShare,
            0,
            4u);
    if ( v10 < 0 )
    {
      NtClose(SectionHandle);
      goto LABEL_15;
    }
    v17 = (__int64)v15;
    LODWORD(v22) = RegionSize;
    v18 = RegionSize;
    v19 = 0LL;
    PsspWalkHandleTable(
      a2,
      (unsigned int *)BaseAddress,
      v11,
      a3,
      (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int))PsspHandleDumper,
      (__int64)&v17);
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v15);
    if ( v8 )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
    *(_DWORD *)(a1 + 960) = HIDWORD(v19);
    *(_QWORD *)(a1 + 968) = (unsigned int)v19;
    *(_QWORD *)(a1 + 976) = SectionHandle;
    *(_QWORD *)(a1 + 984) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    return 0;
  }
  return result;
}
