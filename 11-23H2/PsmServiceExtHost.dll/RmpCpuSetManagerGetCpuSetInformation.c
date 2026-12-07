/*
 * XREFs of ?RmpCpuSetManagerGetCpuSetInformation@@YAJPEAPEAU_SYSTEM_CPU_SET_INFORMATION@@PEAK@Z
 * Callers:
 *     ?RmpCpuSetManagerInitializeReservedCpuSets@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerRankCpuSets@@YAJPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAPEAU_RM_CPU_SET_SCORE@@PEAK@Z
 *     ?RmpCpuSetManagerResetValidMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RmpCpuSetManagerGetCpuSetInformation(struct _SYSTEM_CPU_SET_INFORMATION **a1, unsigned int *a2)
{
  struct _SYSTEM_CPU_SET_INFORMATION *Heap; // rbx
  ULONG SystemInformationLength; // eax
  NTSTATUS v6; // eax
  unsigned __int32 v7; // edi
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp+20h] BYREF

  Heap = 0LL;
  for ( SystemInformationLength = 0; ; SystemInformationLength = ReturnLength )
  {
    InputBuffer = 0LL;
    v6 = NtQuerySystemInformationEx(
           SystemCpuSetInformation,
           &InputBuffer,
           8u,
           Heap,
           SystemInformationLength,
           &ReturnLength);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *a2 = ReturnLength;
      *a1 = Heap;
      return v7;
    }
    if ( v6 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    Heap = (struct _SYSTEM_CPU_SET_INFORMATION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength);
    if ( !Heap )
    {
      return (unsigned __int32)-1073741801;
    }
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v7;
}
