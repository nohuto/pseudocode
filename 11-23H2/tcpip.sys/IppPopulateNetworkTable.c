/*
 * XREFs of IppPopulateNetworkTable
 * Callers:
 *     IppUpdateNetworkStateWorker
 * Callees:
 *     FallbackLoad
 *     IppAddNetworkTableEntry
 */

__int64 IppPopulateNetworkTable()
{
  unsigned int v0; // edi
  KIRQL i; // r14
  __int64 v2; // r15
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rax
  int *Blink; // rcx
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-60h]
  __int64 v13; // [rsp+28h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+50h] BYREF

  LOBYTE(v19) = 0;
  LODWORD(v18) = 0;
  LODWORD(v17) = 0;
  LODWORD(v14) = 48080;
  LODWORD(v12) = 16;
  v23 = 0LL;
  v22 = 0LL;
  v21 = 0;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              (__int64)off_1C020F020,
              28LL,
              (__int64)&v23,
              v12,
              (__int64)&v22,
              v14,
              0LL,
              v17,
              0LL,
              v18,
              (__int64)&v21,
              v19) >= 0 )
  {
    v0 = 0;
    for ( i = KeAcquireSpinLockRaiseToDpc(&qword_1C0222918); v0 < v21; ++v0 )
    {
      v2 = 48080LL * v0;
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart / 10000LL - *(_QWORD *)(v2 + v22 + 8) / 10000LL <= 2592000000LL )
      {
        v20 = *(_OWORD *)(v23 + 16LL * v0);
        v3 = IppAddNetworkTableEntry(&v20, -1, 2LL * v0);
        if ( !v3 )
        {
          KeReleaseSpinLock(&qword_1C0222918, i);
          return NsiFreeTable(v23, v22, 0LL, 0LL);
        }
        Blink = (int *)v3[3].Linkage.Blink;
        *(_OWORD *)&v3[2].Signature = *(_OWORD *)(v2 + v22 + 48016);
        if ( Blink )
        {
          FallbackLoad(Blink, v2 + v22 + 48032);
        }
      }
    }
    KeReleaseSpinLock(&qword_1C0222918, i);
    v5 = 0;
    if ( v21 )
    {
      v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart / 10000LL;
      do
      {
        v7 = v22 + 48080LL * v5;
        if ( v6 - *(_QWORD *)(v7 + 8) / 10000LL > 2592000000LL )
        {
          v10 = 3LL;
          v11 = v23 + 16LL * v5;
          LODWORD(v16) = 0;
          v15 = 0LL;
        }
        else
        {
          v8 = *(_QWORD *)(v7 + 48024);
          if ( !v8 || v6 - v8 / 10000 <= 2592000000LL )
          {
            goto LABEL_13;
          }
          v10 = 2LL;
          v11 = v23 + 16LL * v5;
          *(_WORD *)(v7 + 48016) = -1;
          LODWORD(v16) = 48080;
          *(_QWORD *)(v7 + 48024) = 0LL;
          v15 = v7;
        }
        LODWORD(v13) = 16;
        NsiSetAllParameters(0LL, v10, (__int64)off_1C020F020, 28LL, v11, v13, v15, v16);
LABEL_13:
        ++v5;
      }
      while ( v5 < v21 );
    }
  }
  return NsiFreeTable(v23, v22, 0LL, 0LL);
}
