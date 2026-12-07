/*
 * XREFs of NtfsRemoveCachedRun
 * Callers:
 *     NtfsAddCachedRun
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsEvalSmartTrimState
 *     NtfsInitializeMftZone
 *     NtfsProtectClusters
 * Callees:
 *     NtfsRemoveCachedRunInTier
 *     NtfsTieredLcnLength
 */

void __fastcall NtfsRemoveCachedRun(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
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
        v9 = NtfsTieredLcnLength((__int64)a1, (__int64)(i - 1), a3, a4, &v12, &v10, &v11);
        if ( v12 == -1 )
        {
          break;
        }
        NtfsRemoveCachedRunInTier(a1, (__int64)(i - 1), v12, v10);
      }
      while ( v9 );
    }
  }
}
