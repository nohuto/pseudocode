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
  _DWORD *PoolWithTag; // rax
  _DWORD *v7; // rbx
  bool v8; // al
  unsigned int v9; // ecx
  unsigned int v10; // esi
  unsigned int v11; // ecx
  LARGE_INTEGER *v12; // [rsp+30h] [rbp-68h]
  signed int v13; // [rsp+B8h] [rbp+20h]

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, '0ftN');
  v7 = PoolWithTag;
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
  PoolWithTag[6] = 0;
  *PoolWithTag = 28;
  PoolWithTag[1] = -2147483621;
  PoolWithTag[2] = 1;
  LODWORD(v12) = 56;
  v13 = NtfsDeviceIoControl2(
          (__int64)a1,
          *(_DEVICE_OBJECT **)(a2 + 224),
          a2,
          0x2D9404u,
          (_IRP *)PoolWithTag,
          0x1Cu,
          v12,
          1);
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v13 < 0xFFFFFFED
      && v13 != -1073741802
      && v13 != -1073741807
      && (unsigned int)(v13 + 2147483643) > 1
      && v13 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x2406FAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v13, 0LL, 0LL, 2361082LL);
  }
  v8 = 0;
  if ( v7[1] == -2147483621 )
  {
    v9 = v7[7];
    if ( v9 >= 0x24 && v9 <= 0x38 && (v9 & 7) == 0 )
    {
      v10 = 56 - v9;
      v11 = v7[8];
      if ( v11 >= 0x10 )
      {
        v8 = v11 <= v10;
      }
    }
  }
  if ( !v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x240707u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000183, 0LL, 0LL, 2361095LL);
  }
  *a3 = *(__int64 *)((char *)v7 + (unsigned int)v7[7] + 8) >> *(_BYTE *)(a2 + 488);
  ExFreePoolWithTag(v7, 0);
}
