/*
 * XREFs of RtlpExtendLowFragHeapSegment
 * Callers:
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpInitializeSegmentInfoForBucket
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapProtection
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     ZwAllocateVirtualMemory
 */

NTSTATUS __fastcall RtlpExtendLowFragHeapSegment(__int64 *a1, __int64 a2, _QWORD *a3)
{
  PVOID *v3; // rsi
  unsigned __int64 v4; // rbp
  NTSTATUS result; // eax
  _DWORD *v8; // rcx
  ULONG PageProtection; // eax
  unsigned __int8 *v10; // rdi
  _BYTE *v11; // rcx
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+8h] BYREF

  v3 = (PVOID *)(a1 + 5);
  v4 = a2 + a1[4];
  if ( v4 <= a1[5] )
  {
LABEL_2:
    *a3 = a1[4];
    result = 0;
    a1[4] = v4;
    return result;
  }
  v8 = (_DWORD *)a1[3];
  RegionSize = (v4 - (_QWORD)*v3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  PageProtection = RtlpGetHeapProtection(v8, 1);
  result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0LL, &RegionSize, 0x1000u, PageProtection);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1[3] + 576) += RegionSize;
    v10 = (_BYTE *)(&SharedUserData + 896);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v11 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
      }
      RtlpLogHeapExtendEvent(a1[3], (__int64)*v3, RegionSize, 16LL * *(_QWORD *)(a1[3] + 192), (HANDLE)*v10);
      RtlpLogHeapCommit(a1[3], (__int64)*v3, RegionSize, 9);
    }
    *v3 = (char *)*v3 + RegionSize;
    goto LABEL_2;
  }
  *a3 = 0LL;
  return result;
}
