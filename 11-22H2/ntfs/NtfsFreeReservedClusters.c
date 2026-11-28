/*
 * XREFs of NtfsFreeReservedClusters @ 0x1C000520C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0005850 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     GetPackedBitValue @ 0x1C0048524 (GetPackedBitValue.c)
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rbp
  __int64 v6; // r12
  __int64 v7; // rsi
  char v9; // bl
  __int64 *v10; // rdx
  __int64 v11; // r8
  int v12; // r11d
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // r9
  __int64 *v16; // rax
  _WORD *v17; // r10
  __int64 *v18; // rsi
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // edx
  char v22; // al
  char v23; // r13
  __int64 v24; // rdx
  signed __int64 v25; // rcx
  signed __int64 v26; // rax
  signed __int64 v27; // rax
  struct _FAST_MUTEX *v28; // rcx
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // rtt
  unsigned int v31; // ecx
  __int64 v32; // rtt
  unsigned int v33; // eax
  unsigned int v34; // [rsp+30h] [rbp-68h]
  _WORD *v35; // [rsp+38h] [rbp-60h]
  int v36; // [rsp+40h] [rbp-58h]
  int v37; // [rsp+48h] [rbp-50h]
  int v38; // [rsp+A0h] [rbp+8h]
  char v39; // [rsp+A8h] [rbp+10h]

  v38 = a1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = a4;
  v7 = a3;
  v9 = 0;
  if ( *(_WORD *)a2 != 1797 || !*(_QWORD *)(a2 + 600) || !*(_QWORD *)(a2 + 560) )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireResourceShared(a1, a2, a3);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 720));
  if ( *(_WORD *)a2 == 1797 )
  {
    v10 = *(__int64 **)(a2 + 600);
    if ( v10 )
    {
      if ( *(_QWORD *)(a2 + 560) )
      {
        LODWORD(v11) = -1;
        v12 = *(_DWORD *)(v5 + 488) + *(unsigned __int8 *)(a2 + 446);
        v39 = v12;
        v36 = -1;
        v13 = (v7 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
        v14 = v7 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 446) + 13);
        LODWORD(v15) = -1;
        v37 = -1;
        if ( (_DWORD)v6 )
        {
          v15 = ((v6 + v7 - 1) >> v12) & 0x1FFF;
          v11 = (v6 + v7 - 1) >> ((unsigned __int8)v12 + 13);
          v36 = v11;
          v37 = v15;
        }
        v16 = *(__int64 **)(a2 + 600);
        if ( *v10 )
        {
          while ( 1 )
          {
            v31 = *((_DWORD *)v16 + 10);
            if ( v31 >= (unsigned int)v14 )
              break;
            v16 = (__int64 *)*v16;
            if ( v16 == v10 )
              goto LABEL_48;
          }
          if ( v31 <= (unsigned int)v11 )
          {
            v17 = (_WORD *)v16 + 22;
            v18 = v16;
            v35 = (_WORD *)v16 + 22;
            if ( v31 != (_DWORD)v14 )
            {
              LODWORD(v14) = *((_DWORD *)v16 + 10);
              goto LABEL_55;
            }
            goto LABEL_12;
          }
        }
        else if ( !(_DWORD)v14 )
        {
          v17 = v10 + 1;
          v18 = *(__int64 **)(a2 + 600);
          v35 = v10 + 1;
          while ( 1 )
          {
LABEL_12:
            v19 = v15;
            if ( (_DWORD)v14 != (_DWORD)v11 )
              v19 = 0x1FFF;
            v20 = *((_DWORD *)v18 + 4);
            v21 = v20 - 1;
            if ( v19 < v20 )
              v21 = v19;
            v34 = v21;
            if ( *v17 )
            {
              if ( !*v18 || (v22 = 1, !v18[4]) )
                v22 = 0;
              v9 = v22 | v9 & 0xFE;
              if ( (unsigned int)v13 <= v21 )
              {
                while ( 1 )
                {
                  v9 ^= (v9 ^ (2 * _bittest64((const signed __int64 *)v18[3], (unsigned int)v13))) & 2;
                  if ( (v9 & 2) != 0 )
                  {
                    LOBYTE(v15) = 1;
                    v9 ^= (v9 ^ (4
                               * NtfsIsCompressionUnitFullyAllocated(
                                   v38,
                                   a2,
                                   (__int64)(((unsigned __int64)(unsigned int)v13 << v12)
                                           + ((unsigned __int64)(unsigned int)v14 << ((unsigned __int8)v12 + 13))) >> *(_BYTE *)(v5 + 488),
                                   v15,
                                   0LL))) & 4;
                    if ( a5 || (v9 & 4) != 0 || *(_BYTE *)(a2 + 444) )
                    {
                      v23 = *(_BYTE *)(a2 + 446);
                      if ( (v9 & 1) != 0 )
                        v15 = (1LL << v23)
                            - (unsigned int)GetPackedBitValue(
                                              v18[4] + 8,
                                              *(unsigned __int8 *)(a2 + 446),
                                              (unsigned int)v13);
                      else
                        v15 = 1LL << v23;
                      *(_DWORD *)(v18[3] + 4 * ((unsigned __int64)(unsigned int)v13 >> 5)) &= ~(1 << (v13 & 0x1F));
                      --*v35;
                      if ( (v9 & 1) != 0 )
                        *(_QWORD *)v18[4] -= v15;
                      *(_QWORD *)(a2 + 560) -= v15 << *(_BYTE *)(v5 + 488);
                      if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                      {
                        v24 = *(_QWORD *)(v5 + 328) - v15;
                        *(_QWORD *)(v5 + 328) = v24;
                        if ( v24 < *(_QWORD *)(v5 + 8392) )
                          *(_QWORD *)(v5 + 8392) = v24;
                        v25 = *(_QWORD *)(v5 + 304) - (v24 >> 8) - *(_QWORD *)(v5 + 6448) - v24;
                        if ( v25 <= 0 )
                          v25 = 0LL;
                        do
                        {
                          v26 = *(_QWORD *)(v5 + 8424);
                          if ( v25 >= v26 )
                            break;
                          v30 = *(_QWORD *)(v5 + 8424);
                        }
                        while ( v30 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8424), v25, v26) );
                        do
                        {
                          v27 = *(_QWORD *)(v5 + 8432);
                          if ( v25 <= v27 )
                            break;
                          v32 = *(_QWORD *)(v5 + 8432);
                        }
                        while ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8432), v25, v27) );
                      }
                      if ( !*v35 )
                      {
LABEL_37:
                        LODWORD(v11) = v36;
                        LODWORD(v15) = v37;
                        LOBYTE(v12) = v39;
                        break;
                      }
                    }
                    LOBYTE(v12) = v39;
                  }
                  LODWORD(v13) = v13 + 1;
                  if ( (unsigned int)v13 > v34 )
                    goto LABEL_37;
                }
              }
            }
            v18 = (__int64 *)*v18;
            if ( !v18 )
              break;
            if ( (_DWORD)v14 == (_DWORD)v11 )
              break;
            v33 = *((_DWORD *)v18 + 10);
            if ( v33 > (unsigned int)v11 || v33 <= (unsigned int)v14 )
              break;
            v17 = (_WORD *)v18 + 22;
            LODWORD(v14) = *((_DWORD *)v18 + 10);
            v35 = (_WORD *)v18 + 22;
LABEL_55:
            LODWORD(v13) = 0;
          }
          v28 = (struct _FAST_MUTEX *)(v5 + 720);
          goto LABEL_40;
        }
      }
    }
  }
LABEL_48:
  v28 = (struct _FAST_MUTEX *)(v5 + 720);
LABEL_40:
  KeReleaseGuardedMutex(v28);
  if ( *(_WORD *)a2 == 1794 )
    v29 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v29 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v29);
}
