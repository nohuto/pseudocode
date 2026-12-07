/*
 * XREFs of NtfsQueryStoragePoolAvailableAllocation
 * Callers:
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 * Callees:
 *     NtfsDeviceIoControl2
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsQueryStoragePoolAvailableAllocation(_LIST_ENTRY *a1, __int64 a2, __int64 *a3)
{
  char *PoolWithTag; // rbx
  bool v7; // al
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  LARGE_INTEGER *v11; // [rsp+30h] [rbp-68h]
  signed int v12; // [rsp+B8h] [rbp+20h]

  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, '0ftN');
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2406E4u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 2361060LL);
  }
  *(_OWORD *)PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 6) = 0;
  *(_DWORD *)PoolWithTag = 28;
  *((_DWORD *)PoolWithTag + 1) = -2147483621;
  *((_DWORD *)PoolWithTag + 2) = 1;
  LODWORD(v11) = 56;
  v12 = NtfsDeviceIoControl2(
          (__int64)a1,
          *(_DEVICE_OBJECT **)(a2 + 224),
          a2,
          0x2D9404u,
          (_IRP *)PoolWithTag,
          0x1Cu,
          v11,
          1);
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x2406FAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v12, 0LL, 0LL, 2361082LL);
  }
  v7 = 0;
  if ( *((_DWORD *)PoolWithTag + 1) == -2147483621 )
  {
    v8 = *((_DWORD *)PoolWithTag + 7);
    if ( v8 >= 0x24 && v8 <= 0x38 && (v8 & 7) == 0 )
    {
      v9 = 56 - v8;
      v10 = *((_DWORD *)PoolWithTag + 8);
      if ( v10 >= 0x10 )
      {
        v7 = v10 <= v9;
      }
    }
  }
  if ( !v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x240707u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000183, 0LL, 0LL, 2361095LL);
  }
  *a3 = *(__int64 *)&PoolWithTag[*((unsigned int *)PoolWithTag + 7) + 8] >> *(_BYTE *)(a2 + 488);
  ExFreePoolWithTag(PoolWithTag, 0);
}
