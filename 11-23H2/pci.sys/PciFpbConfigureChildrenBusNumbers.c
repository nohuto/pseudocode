/*
 * XREFs of PciFpbConfigureChildrenBusNumbers
 * Callers:
 *     PciProcessBus
 * Callees:
 *     PciFpbpAssignDeviceConfiguredBusNumbers
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpCommitBusNumbers
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 *     PciFpbpConfigureDeviceBusNumbers
 *     PciFpbpRequestBusNumbers
 *     PciPreScanBus
 */

void __fastcall PciFpbConfigureChildrenBusNumbers(ULONG_PTR a1)
{
  _KEVENT *v1; // rbp
  __int64 v2; // r15
  int v3; // edi
  int v4; // r14d
  int v5; // ebx
  _LIST_ENTRY *i; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 j; // rbx
  __int64 k; // rbx
  __int64 v13; // rcx
  __int64 m; // rbx
  __int64 v15; // rcx
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_KEVENT **)a1;
  v2 = *(_QWORD *)(a1 + 8) + 56LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v1[7], Executive, 0, 0, 0LL);
  for ( i = v1[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    if ( LOBYTE(i[3].Flink) == 1 )
    {
      Flink = i[88].Flink;
      if ( ((unsigned __int16)Flink & 0x100) != 0 )
      {
        ++v5;
        if ( ((unsigned __int8)Flink & 2) == 0 )
        {
          if ( (HIDWORD(i[104].Flink) & 1) != 0 )
          {
            ++v3;
          }
          else
          {
            ++v4;
          }
        }
      }
    }
  }
  KeSetEvent(v1 + 7, 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 && v4 + v3 == v5 )
  {
    PciPreScanBus((__int64)v1, 0);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v1[7], Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 168LL), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(v2 + 8), Executive, 0, 0, 0LL);
  PciFpbpClearBusNumberDecodeUpstream(a1, 0LL, 1);
  for ( j = (__int64)v1[6].Header.WaitListHead.Flink; j; j = *(_QWORD *)(j + 152) )
  {
    if ( *(_BYTE *)(j + 48) == 1 && (*(_DWORD *)(j + 1408) & 0x102) == 0x102LL )
    {
      PciFpbpAssignDeviceConfiguredBusNumbers((_DWORD *)v2, a1, j);
    }
  }
  if ( v4 + v3 )
  {
    if ( v3 )
    {
      for ( k = (__int64)v1[6].Header.WaitListHead.Flink; k; k = *(_QWORD *)(k + 152) )
      {
        if ( *(_BYTE *)(k + 48) == 1 )
        {
          v13 = *(_QWORD *)(k + 1408);
          if ( (v13 & 0x100) != 0 && (*(_DWORD *)(k + 1668) & 1) != 0 && (v13 & 2) == 0 )
          {
            v16 = 0;
            if ( (int)PciFpbpRequestBusNumbers((_DWORD *)v2, 0LL, 0, 1u, &v16, 0) >= 0 )
            {
              PciFpbpConfigureDeviceBusNumbers(a1, k, v16, v16);
              _InterlockedOr64((volatile signed __int64 *)(k + 1408), 2uLL);
            }
          }
        }
      }
    }
    if ( v4 )
    {
      for ( m = (__int64)v1[6].Header.WaitListHead.Flink; m; m = *(_QWORD *)(m + 152) )
      {
        if ( *(_BYTE *)(m + 48) == 1 )
        {
          v15 = *(_QWORD *)(m + 1408);
          if ( (v15 & 0x100) != 0 && (*(_DWORD *)(m + 1668) & 1) == 0 && (v15 & 2) == 0 )
          {
            PciFpbpConfigureBestBusNumberRangeForNonFpbBridge((_DWORD *)v2, (_DWORD **)a1, m);
          }
        }
      }
    }
  }
  PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8), v9, v10);
  KeSetEvent((PRKEVENT)(v2 + 8), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeSetEvent(v1 + 7, 0, 0);
  KeLeaveCriticalRegion();
}
