/*
 * XREFs of PciKsrPrepare @ 0x1C0077980
 * Callers:
 *     PciKsrCallback @ 0x1C00778A0 (PciKsrCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 *     PciKsrGetCachedData @ 0x1C002A170 (PciKsrGetCachedData.c)
 */

__int64 PciKsrPrepare()
{
  _QWORD *v0; // rdi
  int v1; // ebp
  __int64 i; // rsi
  __int64 v3; // rax
  struct _MDL *PagesForMdl; // rax
  struct _MDL *v5; // r14
  unsigned int CachedData; // edi
  _DWORD *v7; // rsi
  int v8; // eax
  _QWORD *v9; // rdi
  __int64 j; // rbp
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = 0LL;
  v14 = 0;
  v15 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v0 = PciSegmentList;
  v1 = 0;
  while ( v0 )
  {
    for ( i = v0[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
    {
      KeWaitForSingleObject((PVOID)(i + 168), Executive, 0, 0, 0LL);
      v3 = *(_QWORD *)(i + 152);
      while ( v3 )
      {
        v3 = *(_QWORD *)(v3 + 152);
        ++v1;
      }
      KeSetEvent((PRKEVENT)(i + 168), 0, 0);
    }
    v0 = (_QWORD *)*v0;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(
                  0LL,
                  (PHYSICAL_ADDRESS)-1LL,
                  0LL,
                  (736 * v1 + 4111) & 0xFFFFF000,
                  MmCached,
                  0x24u);
  v5 = PagesForMdl;
  if ( PagesForMdl && (v7 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u)) != 0LL )
  {
    KsrMdlToMemoryRuns(v5, &v15, 1LL, &v14);
    v8 = KsrPersistMemory(&GUID_PCI_KSR_CONTEXT, &v15, v14, &v16);
    CachedData = v8;
    if ( v8 >= 0 )
    {
      v7[2] &= 0xFF000000;
      v9 = PciSegmentList;
      *v7 = 1481655113;
      v7[1] = 3;
      while ( v9 )
      {
        for ( j = v9[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
        {
          KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
          v11 = *(_QWORD *)(j + 152);
          while ( v11 )
          {
            v12 = 184LL * (v7[2] & 0xFFFFFF);
            v7[v12 + 4] = *(_DWORD *)(v11 + 28);
            HIWORD(v7[v12 + 6]) = 1;
            v7[v12 + 5] = *(_DWORD *)(v11 + 32);
            v11 = *(_QWORD *)(v11 + 152);
            v7[2] ^= (v7[2] ^ (v7[2] + 1)) & 0xFFFFFF;
          }
          KeSetEvent((PRKEVENT)(j + 168), 0, 0);
        }
        v9 = (_QWORD *)*v9;
      }
      PciKsrShutdownContext = (__int64)v7;
      CachedData = PciKsrGetCachedData(v7);
    }
    else if ( v8 == -1073741637 )
    {
      CachedData = 0;
    }
  }
  else
  {
    CachedData = -1073741670;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return CachedData;
}
