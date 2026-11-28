/*
 * XREFs of NtfsHoldIrpForNewLength @ 0x1C00F2C8C
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000DF44 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int64 __fastcall NtfsHoldIrpForNewLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        _OWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v13; // esi
  _QWORD *PoolWithTag; // rdi
  int v15; // eax
  _QWORD *v16; // rdx

  v13 = 259;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7646744Eu);
  memset(PoolWithTag, 0, 0x48uLL);
  *(_OWORD *)(PoolWithTag + 9) = *a7;
  *(_OWORD *)(PoolWithTag + 11) = a7[1];
  *(_OWORD *)(PoolWithTag + 13) = a7[2];
  *a8 = PoolWithTag + 9;
  *a9 = 48;
  *((_DWORD *)PoolWithTag + 16) = 0;
  *((_DWORD *)PoolWithTag + 17) = 1;
  v15 = *((_DWORD *)PoolWithTag + 17);
  if ( a5 )
    v15 = 3;
  PoolWithTag[6] = a3;
  *((_DWORD *)PoolWithTag + 17) = v15;
  PoolWithTag[2] = a4;
  PoolWithTag[7] = a2;
  if ( *(_QWORD *)(a1 + 104) == a3 )
    NtfsPrePostIrpInternal(a1, a3, 0, 0, 1);
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  if ( NtfsSetCancelRoutine(a3, (__int64)NtfsCancelReadUsnJournal, (__int64)PoolWithTag, 1) )
  {
    v16 = *(_QWORD **)(a2 + 584);
    if ( *v16 != a2 + 576 )
      __fastfail(3u);
    *PoolWithTag = a2 + 576;
    PoolWithTag[1] = v16;
    *v16 = PoolWithTag;
    *(_QWORD *)(a2 + 584) = PoolWithTag;
  }
  else
  {
    v13 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C04BCu);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  return v13;
}
