/*
 * XREFs of NtfsRemoveCachedRun @ 0x1C015352C
 * Callers:
 *     NtfsProtectClusters @ 0x1C001F598 (NtfsProtectClusters.c)
 *     NtfsAddCachedRun @ 0x1C014F258 (NtfsAddCachedRun.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F830 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C01921C8 (NtfsInitializeMftZone.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219174 (NtfsEvalSmartTrimState.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRemoveCachedRunInTier @ 0x1C001E854 (NtfsRemoveCachedRunInTier.c)
 *     NtfsTieredLcnLength @ 0x1C014F37C (NtfsTieredLcnLength.c)
 */

void __fastcall NtfsRemoveCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  bool v9; // r15
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
  {
    v12 = 0LL;
    v4 = (_QWORD *)(a2 + 512);
    v10 = 0LL;
    for ( i = *(_QWORD **)(a2 + 512); i != v4; i = (_QWORD *)*i )
    {
      v11 = 0LL;
      do
      {
        v9 = NtfsTieredLcnLength(a1, (__int64)(i - 1), a3, a4, &v12, &v10, &v11);
        if ( v12 == -1 )
          break;
        NtfsRemoveCachedRunInTier(a1, i - 1, v12, v10);
      }
      while ( v9 );
    }
  }
}
