/*
 * XREFs of NtfsAddCachedRun @ 0x1C014F258
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00D6A00 (NtfsIsNoSpaceForReserve.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C014ECCC (NtfsAddCachedRunMult.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0154230 (NtfsReadAheadCachedBitmap.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTieredLcnLength @ 0x1C014F37C (NtfsTieredLcnLength.c)
 *     NtfsInsertCachedRun @ 0x1C014F448 (NtfsInsertCachedRun.c)
 *     NtfsRemoveCachedRun @ 0x1C015352C (NtfsRemoveCachedRun.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  int v6; // r15d
  int v7; // edi
  int v9; // r15d
  __int64 v11; // rcx
  char v12; // bp
  __int64 ***v13; // rsi
  __int64 **i; // rbx
  char v16; // r8
  int v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  char v20; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(_DWORD *)(a2 + 356);
  v7 = a3;
  v18 = 0LL;
  v9 = a4 * v6;
  if ( a5 != 2 )
  {
    NtfsRemoveCachedRun(a1, a2, a3, a4);
LABEL_9:
    v12 = 0;
    v13 = (__int64 ***)(a2 + 512);
    for ( i = *v13; i != (__int64 **)v13; i = (__int64 **)*i )
    {
      v19 = 0LL;
      do
      {
        v16 = NtfsTieredLcnLength(v11, (int)i - 8, v7, v9, (__int64)&v18, (__int64)&v20, (__int64)&v19);
        if ( v18 == -1 )
          break;
        LODWORD(v11) = *((unsigned __int16 *)i + 70);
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
      v11 = *(_QWORD *)(a2 + 296);
    if ( a3 < v11 )
    {
      if ( a3 + a4 > v11 )
        LODWORD(a4) = v11 - a3;
      NtfsInsertCachedRun(a1, a2, a3, a4, (a6 & 4) != 0);
    }
    goto LABEL_9;
  }
  if ( a1 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271210, 0, v17);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE0004236ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x4236Au);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271210LL);
  }
  return 0;
}
