/*
 * XREFs of RtlpCSparseBitmapPageCommit
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlSparseArrayElementAllocate
 * Callees:
 *     RtlCSparseBitmapEnterLockingRegion
 *     RtlCSparseBitmapLeaveLockingRegion
 *     RtlpCSparseBitmapLock
 *     RtlpCSparseBitmapUnlock
 *     RtlpCSparseBitmapWaitOnAddress
 *     RtlpHpEnvAllocVA
 */

__int64 __fastcall RtlpCSparseBitmapPageCommit(__int64 a1, unsigned __int64 a2, int *a3, __int128 *a4)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v7; // rsi
  int v9; // edi
  __int64 v11; // r8
  _QWORD v12[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v16; // [rsp+C8h] [rbp+48h] BYREF

  v16 = a2;
  v5 = a2 >> 15;
  v7 = a2;
  if ( !_bittest64((const signed __int64 *)(a1 + 56), a2 >> 15) )
  {
    v15 = 4096LL;
    v12[0] = *(_QWORD *)a1 + (v5 << 12);
    v9 = RtlpHpEnvAllocVA((unsigned int)v12, (unsigned int)&v15, 0, 1073745920, 4);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    _interlockedbittestandset64((volatile signed __int32 *)(a1 + 56), v5);
    v7 = v16;
  }
  *a4 = *(_OWORD *)RtlCSparseBitmapEnterLockingRegion(&v14, a1);
  while ( 1 )
  {
    RtlpCSparseBitmapLock(a1, 0, (__int64)a3);
    if ( *(_QWORD *)(a1 + 32) != v7 )
    {
      break;
    }
    RtlpCSparseBitmapUnlock(a3);
    RtlpCSparseBitmapWaitOnAddress((_QWORD *)(a1 + 32), &v16, v11, a1);
  }
  if ( !_bittest64(*(const signed __int64 **)a1, v7) )
  {
    v15 = 4096LL;
    v12[0] = *(_QWORD *)(a1 + 8) + (v7 << 12);
    v9 = RtlpHpEnvAllocVA((unsigned int)v12, (unsigned int)&v15, 0, 1073745920, 4);
    if ( v9 < 0 )
    {
      RtlpCSparseBitmapUnlock(a3);
      v13 = *a4;
      RtlCSparseBitmapLeaveLockingRegion((unsigned __int8 *)&v13);
      return (unsigned int)v9;
    }
    _interlockedbittestandset64(*(volatile signed __int32 **)a1, v7);
  }
  return 0;
}
