/*
 * XREFs of NtfsFreeReservedClusters @ 0x1C000E384
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C000E6F8 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     GetPackedBitValue @ 0x1C00459A0 (GetPackedBitValue.c)
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v7; // rdi
  char v9; // bl
  __int64 *v10; // rdx
  __int64 v11; // r8
  int v12; // r11d
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 *v17; // rax
  _WORD *v18; // r10
  __int64 *v19; // r14
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // edi
  char v23; // al
  unsigned __int64 v24; // rdi
  __int64 v25; // rdx
  signed __int64 v26; // rcx
  signed __int64 v27; // rax
  signed __int64 v28; // rax
  struct _FAST_MUTEX *v29; // rcx
  struct _ERESOURCE *v30; // rcx
  unsigned int v31; // ecx
  unsigned __int8 v32; // di
  unsigned int PackedBitValue; // eax
  unsigned __int8 v34; // cl
  __int64 v35; // rtt
  __int64 v36; // rtt
  unsigned int v37; // eax
  unsigned int v38; // [rsp+30h] [rbp-68h]
  _WORD *v39; // [rsp+38h] [rbp-60h]
  int v40; // [rsp+40h] [rbp-58h]
  int v41; // [rsp+48h] [rbp-50h]
  int v42; // [rsp+A0h] [rbp+8h]
  char v43; // [rsp+A8h] [rbp+10h]

  v42 = a1;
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
        v43 = v12;
        v40 = -1;
        v13 = (v7 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
        v14 = v7 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 446) + 13);
        LODWORD(v15) = -1;
        v41 = -1;
        if ( (_DWORD)v6 )
        {
          v16 = v6 + v7 - 1;
          v15 = v16 >> v12;
          v11 = v16 >> ((unsigned __int8)v12 + 13);
          LODWORD(v15) = v15 & 0x1FFF;
          v40 = v11;
          v41 = v15;
        }
        v17 = *(__int64 **)(a2 + 600);
        if ( *v10 )
        {
          while ( 1 )
          {
            v31 = *((_DWORD *)v17 + 10);
            if ( v31 >= (unsigned int)v14 )
              break;
            v17 = (__int64 *)*v17;
            if ( v17 == v10 )
              goto LABEL_48;
          }
          if ( v31 <= (unsigned int)v11 )
          {
            v18 = (_WORD *)v17 + 22;
            v19 = v17;
            v39 = (_WORD *)v17 + 22;
            if ( v31 != (_DWORD)v14 )
            {
              LODWORD(v14) = *((_DWORD *)v17 + 10);
              LODWORD(v13) = 0;
            }
            goto LABEL_12;
          }
        }
        else if ( !(_DWORD)v14 )
        {
          v18 = v10 + 1;
          v19 = *(__int64 **)(a2 + 600);
          v39 = v10 + 1;
          while ( 1 )
          {
LABEL_12:
            v20 = *((_DWORD *)v19 + 4);
            v21 = v15;
            if ( (_DWORD)v14 != (_DWORD)v11 )
              v21 = 0x1FFF;
            v22 = v20 - 1;
            if ( v21 < v20 )
              v22 = v21;
            v38 = v22;
            if ( *v18 )
            {
              if ( !*v19 || (v23 = 1, !v19[4]) )
                v23 = 0;
              v9 = v23 | v9 & 0xFE;
              if ( (unsigned int)v13 <= v22 )
              {
                while ( 1 )
                {
                  v24 = (unsigned int)v13;
                  v9 ^= (v9 ^ (2 * _bittest64((const signed __int64 *)v19[3], (unsigned int)v13))) & 2;
                  if ( (v9 & 2) != 0 )
                  {
                    LOBYTE(v15) = 1;
                    v9 ^= (v9 ^ (4
                               * NtfsIsCompressionUnitFullyAllocated(
                                   v42,
                                   a2,
                                   (__int64)(((unsigned __int64)(unsigned int)v13 << v12)
                                           + ((unsigned __int64)(unsigned int)v14 << ((unsigned __int8)v12 + 13))) >> *(_BYTE *)(v5 + 488),
                                   v15,
                                   0LL))) & 4;
                    if ( a5 || (v9 & 4) != 0 || *(_BYTE *)(a2 + 444) )
                    {
                      if ( (v9 & 1) != 0 )
                      {
                        v32 = *(_BYTE *)(a2 + 446);
                        PackedBitValue = GetPackedBitValue(v19[4] + 8, v32, (unsigned int)v13);
                        v34 = v32;
                        v24 = (unsigned int)v13;
                        v15 = (1LL << v34) - PackedBitValue;
                      }
                      else
                      {
                        v15 = 1LL << *(_BYTE *)(a2 + 446);
                      }
                      *(_DWORD *)(v19[3] + 4 * (v24 >> 5)) &= ~(1 << (v13 & 0x1F));
                      --*v39;
                      if ( (v9 & 1) != 0 )
                        *(_QWORD *)v19[4] -= v15;
                      *(_QWORD *)(a2 + 560) -= v15 << *(_BYTE *)(v5 + 488);
                      if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                      {
                        v25 = *(_QWORD *)(v5 + 328) - v15;
                        *(_QWORD *)(v5 + 328) = v25;
                        if ( v25 < *(_QWORD *)(v5 + 8376) )
                          *(_QWORD *)(v5 + 8376) = v25;
                        v26 = *(_QWORD *)(v5 + 304) - (v25 >> 8) - *(_QWORD *)(v5 + 6432) - v25;
                        if ( v26 <= 0 )
                          v26 = 0LL;
                        do
                        {
                          v27 = *(_QWORD *)(v5 + 8408);
                          if ( v26 >= v27 )
                            break;
                          v35 = *(_QWORD *)(v5 + 8408);
                        }
                        while ( v35 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8408), v26, v27) );
                        do
                        {
                          v28 = *(_QWORD *)(v5 + 8416);
                          if ( v26 <= v28 )
                            break;
                          v36 = *(_QWORD *)(v5 + 8416);
                        }
                        while ( v36 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8416), v26, v28) );
                      }
                      if ( !*v39 )
                      {
LABEL_37:
                        LODWORD(v11) = v40;
                        LODWORD(v15) = v41;
                        LOBYTE(v12) = v43;
                        break;
                      }
                    }
                    LOBYTE(v12) = v43;
                  }
                  LODWORD(v13) = v13 + 1;
                  if ( (unsigned int)v13 > v38 )
                    goto LABEL_37;
                }
              }
            }
            v19 = (__int64 *)*v19;
            if ( !v19 )
              break;
            if ( (_DWORD)v14 == (_DWORD)v11 )
              break;
            v37 = *((_DWORD *)v19 + 10);
            if ( v37 > (unsigned int)v11 || v37 <= (unsigned int)v14 )
              break;
            v18 = (_WORD *)v19 + 22;
            LODWORD(v14) = *((_DWORD *)v19 + 10);
            v39 = (_WORD *)v19 + 22;
            LODWORD(v13) = 0;
          }
          v29 = (struct _FAST_MUTEX *)(v5 + 720);
          goto LABEL_40;
        }
      }
    }
  }
LABEL_48:
  v29 = (struct _FAST_MUTEX *)(v5 + 720);
LABEL_40:
  KeReleaseGuardedMutex(v29);
  if ( *(_WORD *)a2 == 1794 )
    v30 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v30 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v30);
}
