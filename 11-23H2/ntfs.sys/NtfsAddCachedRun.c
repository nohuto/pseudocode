/*
 * XREFs of NtfsAddCachedRun
 * Callers:
 *     DoAction
 *     NtfsAddCachedRunMult
 *     NtfsFreeRecentlyDeallocated
 *     NtfsIsNoSpaceForReserve
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsReadAheadCachedBitmap
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsInsertCachedRun
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveCachedRun
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTieredLcnLength
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall NtfsAddCachedRun(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v6; // r15
  __int64 v9; // r15
  __int64 v11; // rcx
  char v12; // bp
  __int64 ***v13; // rsi
  __int64 **i; // rbx
  bool v16; // r8
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(unsigned int *)(a2 + 356);
  v17 = 0LL;
  v9 = a4 * v6;
  if ( a5 != 2 )
  {
    NtfsRemoveCachedRun(a1, a2, a3, a4);
LABEL_9:
    v12 = 0;
    v13 = (__int64 ***)(a2 + 512);
    for ( i = *v13; i != (__int64 **)v13; i = (__int64 **)*i )
    {
      v18 = 0LL;
      do
      {
        v16 = NtfsTieredLcnLength(v11, (__int64)(i - 1), a3, v9, &v17, &v19, &v18);
        if ( v17 == -1 )
        {
          break;
        }
        v11 = *((unsigned __int16 *)i + 70);
        LOBYTE(v11) = (int)(v11 + *((unsigned __int16 *)i + 72) - *((unsigned __int16 *)i + 71)) > 0;
        v12 |= v11;
      }
      while ( v16 );
    }
    return v12;
  }
  if ( a3 )
  {
    v11 = *(_QWORD *)(a2 + 5448);
    if ( v11 >= *(_QWORD *)(a2 + 296) )
    {
      v11 = *(_QWORD *)(a2 + 296);
    }
    if ( a3 < v11 )
    {
      if ( a3 + a4 > v11 )
      {
        a4 = v11 - a3;
      }
      NtfsInsertCachedRun((__int64)a1, a2, a3, a4, (a6 & 4) != 0);
    }
    goto LABEL_9;
  }
  if ( a1 )
  {
    NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xCE0004236ALL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCE0004236ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x4236Au);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 271210LL);
  }
  return 0;
}
