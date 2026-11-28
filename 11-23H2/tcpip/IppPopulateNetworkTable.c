/*
 * XREFs of IppPopulateNetworkTable @ 0x1C00CE794
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A1A50 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppAddNetworkTableEntry @ 0x1C00CE9EC (IppAddNetworkTableEntry.c)
 *     FallbackLoad @ 0x1C00CEB08 (FallbackLoad.c)
 */

__int64 IppPopulateNetworkTable()
{
  __int64 v0; // rbx
  unsigned int v1; // edi
  KIRQL i; // r14
  __int64 v3; // r15
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v12; // rdx
  char v13; // [rsp+60h] [rbp-20h]
  __int128 v14; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+50h] BYREF

  v13 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v15 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1C020F020, 28LL, &v17, 16, &v16, 48080, 0LL, 0, 0LL, 0, &v15, v13) >= 0 )
  {
    v0 = MEMORY[0xFFFFF78000000014];
    v1 = 0;
    for ( i = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918); v1 < v15; ++v1 )
    {
      v3 = 48080LL * v1;
      if ( v0 / 10000 - *(_QWORD *)(v3 + v16 + 8) / 10000LL <= 2592000000LL )
      {
        v14 = *(_OWORD *)(v17 + 16LL * v1);
        v4 = IppAddNetworkTableEntry(&v14, 0xFFFFFFFFLL);
        if ( !v4 )
        {
          KeReleaseSpinLock(&qword_1C0222918, i);
          return NsiFreeTable(v17, v16, 0LL, 0LL);
        }
        v5 = *(_QWORD *)(v4 + 80);
        *(_OWORD *)(v4 + 64) = *(_OWORD *)(v3 + v16 + 48016);
        if ( v5 )
          FallbackLoad(v5, v3 + v16 + 48032);
      }
    }
    KeReleaseSpinLock(&qword_1C0222918, i);
    v6 = 0;
    if ( v15 )
    {
      v7 = (__int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v8 = (v7 >> 63) + v7;
      do
      {
        v9 = v16 + 48080LL * v6;
        if ( (__int64)(v8 - *(_QWORD *)(v9 + 8) / 10000LL) > 2592000000LL )
        {
          v12 = 3LL;
        }
        else
        {
          v10 = *(_QWORD *)(v9 + 48024);
          if ( !v10 || (__int64)(v8 - v10 / 10000) <= 2592000000LL )
            goto LABEL_13;
          v12 = 2LL;
          *(_WORD *)(v9 + 48016) = -1;
          *(_QWORD *)(v9 + 48024) = 0LL;
        }
        NsiSetAllParameters(0LL, v12, off_1C020F020);
LABEL_13:
        ++v6;
      }
      while ( v6 < v15 );
    }
  }
  return NsiFreeTable(v17, v16, 0LL, 0LL);
}
