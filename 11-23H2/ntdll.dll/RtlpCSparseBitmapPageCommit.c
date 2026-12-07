/*
 * XREFs of RtlpCSparseBitmapPageCommit
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlpHpVaMgrRangeCreate
 * Callees:
 *     RtlpCSparseBitmapLock
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpEnvAllocVA
 *     RtlpWaitOnAddress
 */

__int64 __fastcall RtlpCSparseBitmapPageCommit(__int64 a1, unsigned __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v7; // rsi
  NTSTATUS v9; // edi
  int v11; // [rsp+28h] [rbp-48h]
  PVOID BaseAddress; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+58h] [rbp-18h]
  ULONG_PTR RegionSize; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v15; // [rsp+B8h] [rbp+48h] BYREF

  v15 = a2;
  v5 = a2 >> 15;
  v7 = a2;
  if ( !_bittest64((const signed __int64 *)(a1 + 56), a2 >> 15) )
  {
    RegionSize = 4096LL;
    BaseAddress = (PVOID)(*(_QWORD *)a1 + (v5 << 12));
    v9 = RtlpHpEnvAllocVA(&BaseAddress, &RegionSize, 0LL, 1073745920, 4u, v11, *(unsigned __int8 *)(a1 + 50), 0LL);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    _interlockedbittestandset64((volatile signed __int32 *)(a1 + 56), v5);
    v7 = v15;
  }
  v13 = 0LL;
  *a4 = 0LL;
  while ( 1 )
  {
    RtlpCSparseBitmapLock((_RTL_SRWLOCK *)a1, 0, a3);
    if ( *(_QWORD *)(a1 + 32) != v7 )
    {
      break;
    }
    RtlpCSparseBitmapUnlock(a3);
    RtlpWaitOnAddress((_QWORD *)(a1 + 32), &v15, 8LL, 0LL, RtlpWaitOnAddressSpinCycleCount);
  }
  if ( !_bittest64(*(const signed __int64 **)a1, v7) )
  {
    RegionSize = 4096LL;
    BaseAddress = (PVOID)(*(_QWORD *)(a1 + 8) + (v7 << 12));
    v9 = RtlpHpEnvAllocVA(&BaseAddress, &RegionSize, 0LL, 1073745920, 4u, v11, *(unsigned __int8 *)(a1 + 50), 0LL);
    if ( v9 < 0 )
    {
      RtlpCSparseBitmapUnlock(a3);
      return (unsigned int)v9;
    }
    _interlockedbittestandset64(*(volatile signed __int32 **)a1, v7);
  }
  return 0;
}
