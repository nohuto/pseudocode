/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C00DC7B0
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0155A74 (NtfsProcessRollbackListPriv.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002DDA0 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002F3D0 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0153074 (NtfsAdjustStorageReserveClustersUsed.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01C3464 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C026B9E4 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, unsigned __int16 *a2, char a3)
{
  int v3; // eax
  int v5; // eax
  __int64 v6; // rdx
  unsigned __int16 **v7; // rcx
  __int64 v8; // rcx
  int v9; // r8d
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbp
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  signed __int64 v17; // r8
  signed __int64 v18; // rcx
  signed __int64 v19; // rax
  signed __int64 v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // r8
  signed __int64 v23; // rcx
  signed __int64 v24; // rax
  signed __int64 v25; // rcx
  signed __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  signed __int64 v34; // r8
  signed __int64 v35; // rcx
  signed __int64 v36; // rax
  signed __int64 v37; // rcx
  signed __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // rcx
  struct _ERESOURCE *v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  void *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // r8
  __int64 v58; // rdx
  int v59; // eax

  v3 = *a2;
  if ( (_WORD)v3 != 1831 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      if ( v3 == 1827 )
      {
        if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL), 0xFFFFFFFF);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
        }
      }
      else if ( v3 == 1864 && (*((_DWORD *)a2 + 1) & 1) != 0 )
      {
        v11 = (void *)*((_QWORD *)a2 + 5);
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
      }
LABEL_10:
      v6 = *((_QWORD *)a2 + 1);
      if ( *(unsigned __int16 **)(v6 + 8) == a2 + 4 )
      {
        v7 = (unsigned __int16 **)*((_QWORD *)a2 + 2);
        if ( *v7 == a2 + 4 )
        {
          *v7 = (unsigned __int16 *)v6;
          *(_QWORD *)(v6 + 8) = v7;
          ExFreeToPagedLookasideList(&NtfsRollbackStructLookasideList, a2);
          return;
        }
      }
LABEL_169:
      __fastfail(3u);
    }
    if ( (a3 & 5) == 0 )
      return;
    switch ( v3 )
    {
      case 1827:
        v5 = *((_DWORD *)a2 + 1);
        if ( (a3 & 4) != 0 )
        {
          if ( (v5 & 1) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
          }
          if ( (*((_DWORD *)a2 + 1) & 0x1000) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 136LL) = *((_QWORD *)a2 + 14);
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 144LL) = *((_QWORD *)a2 + 15);
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 192LL) = *((_QWORD *)a2 + 16);
          }
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            *(_WORD *)(*((_QWORD *)a2 + 3) + 188LL) -= a2[53];
            *(_WORD *)(*((_QWORD *)a2 + 3) + 190LL) -= a2[52];
          }
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 232LL) = *((_QWORD *)a2 + 7);
          if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_QWORD *)a2 + 8);
          if ( (*((_DWORD *)a2 + 1) & 0x80u) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 9);
          if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
          {
            v46 = *((_QWORD *)a2 + 10);
            if ( *(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) != v46 )
            {
              if ( v46 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v46 + 64));
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
              }
              v47 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL);
              if ( v47 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v47 + 36), 0xFFFFFFFF);
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) + 64LL),
                       0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(*(PVOID *)(*((_QWORD *)a2 + 3) + 312LL));
              }
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) = *((_QWORD *)a2 + 10);
            }
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL), 0xFFFFFFFF);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
          }
          if ( (*((_DWORD *)a2 + 1) & 0x10) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) &= ~*((_DWORD *)a2 + 11);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
          }
          if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) &= ~*((_DWORD *)a2 + 13);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
          }
          if ( (*((_DWORD *)a2 + 1) & 0x40) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 180LL) = *((_DWORD *)a2 + 22);
          if ( (*((_DWORD *)a2 + 1) & 0x2000) != 0 )
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 37LL) = *((_BYTE *)a2 + 92);
          v48 = *((_DWORD *)a2 + 1);
          if ( (v48 & 0x200) != 0 )
          {
            if ( (v48 & 0x400) == 0 )
            {
              v49 = *((_QWORD *)a2 + 3);
              v50 = *((_QWORD *)a2 + 12);
              if ( v50 != *(_QWORD *)(v49 + 40) || *((_BYTE *)a2 + 93) != *(_BYTE *)(v49 + 38) && v50 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v49 + 96) + 10768LL), 1u);
                NtfsAdjustStorageReserveClustersUsed(
                  v51,
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                  *(unsigned __int8 *)(*((_QWORD *)a2 + 3) + 38LL),
                  -*(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL));
                NtfsAdjustStorageReserveClustersUsed(
                  v52,
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                  *((unsigned __int8 *)a2 + 93),
                  *((_QWORD *)a2 + 12));
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL) + 10768LL));
              }
            }
            if ( (*((_DWORD *)a2 + 1) & 0x800) != 0 )
            {
              v53 = *((_QWORD *)a2 + 3);
              v54 = *(_QWORD *)(v53 + 96);
              v55 = *(unsigned __int8 *)(v53 + 38);
              v56 = *(unsigned __int16 *)(v54 + 11604);
              if ( _bittest(&v56, v55) )
                *(_QWORD *)(v54 + 8 * v55 + 11616) -= *(_QWORD *)(v53 + 40);
              v57 = *((unsigned __int8 *)a2 + 93);
              v58 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL);
              v59 = *(unsigned __int16 *)(v58 + 11604);
              if ( _bittest(&v59, v57) )
                *(_QWORD *)(v58 + 8 * v57 + 11616) += *((_QWORD *)a2 + 12);
            }
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 38LL) = *((_BYTE *)a2 + 93);
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
          }
        }
        else if ( (v5 & 0x100) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL), 0xFFFFFFFF);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
        }
        *((_DWORD *)a2 + 1) &= 0xFFFFC000;
        *((_DWORD *)a2 + 9) = 0;
        a2[53] = 0;
        goto LABEL_9;
      case 1828:
        if ( (a3 & 4) != 0 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            ExAcquireResourceExclusiveLite(
              (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
              1u);
            v42 = (_QWORD *)*((_QWORD *)a2 + 4);
            v43 = *v42;
            if ( *(_QWORD **)(*v42 + 8LL) != v42 )
              goto LABEL_169;
            v44 = (_QWORD *)v42[1];
            if ( (_QWORD *)*v44 != v42 )
              goto LABEL_169;
            *v44 = v43;
            *(_QWORD *)(v43 + 8) = v44;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
            v45 = *(void **)(*((_QWORD *)a2 + 4) + 32LL);
            if ( v45 )
              TxfDereferenceTxfFcb(v45);
            ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, *((PVOID *)a2 + 4));
          }
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
          if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
          if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
          if ( (*((_DWORD *)a2 + 1) & 0x10) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x80000u;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 52LL) = 0;
            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 48LL) = 0;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 54LL) = 0;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL));
        }
        *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
        *((_DWORD *)a2 + 10) = 0;
        goto LABEL_9;
      case 1829:
        if ( (a3 & 4) != 0 )
        {
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
            TxfReserveSpaceForAbortPriv(
              0LL,
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 5));
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            TxfReleaseSpaceForAbortPriv(
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 4));
        }
        break;
      case 1830:
        if ( (a3 & 4) != 0 )
        {
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
            *(_OWORD *)(*((_QWORD *)a2 + 3) + 256LL) = *((_OWORD *)a2 + 2);
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 436LL) = *((_DWORD *)a2 + 12);
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 446LL) = *((_BYTE *)a2 + 54);
            *(_WORD *)(*((_QWORD *)a2 + 3) + 444LL) = a2[26];
          }
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~*((_DWORD *)a2 + 15);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
          }
        }
        if ( (a2[2] & 8) != 0 && (a3 & 1) != 0 )
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
        *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
        goto LABEL_9;
      default:
        v8 = (unsigned int)(v3 - 1832);
        if ( v3 != 1832 )
        {
          if ( v3 == 1858 )
          {
            if ( (a2[2] & 1) != 0 && (a3 & 4) != 0 )
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
            *((_DWORD *)a2 + 1) &= ~1u;
          }
          else if ( v3 == 1864 )
          {
            v9 = a3 & 4;
            if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            {
              if ( v9 )
              {
                v12 = 0LL;
                ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10872LL), 1u);
                if ( *((_QWORD *)a2 + 5) )
                  v12 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3));
                v13 = *((_QWORD *)a2 + 3);
                if ( *(_QWORD *)(v13 + 10984) )
                  v12 -= NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3));
                if ( v12 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 720));
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v12;
                  v14 = (_QWORD *)*((_QWORD *)a2 + 3);
                  v15 = v14[41];
                  if ( v12 <= 0 )
                  {
                    if ( v15 < v14[1049] )
                      v14[1049] = v15;
                    v16 = (_QWORD *)*((_QWORD *)a2 + 3);
                    v22 = v16[38] - v16[806] - ((__int64)v16[41] >> 8) - v16[41];
                    if ( v22 <= 0 )
                      v22 = 0LL;
                    do
                    {
                      v23 = v16[1053];
                      v24 = v23;
                      if ( v22 < v23 )
                      {
                        v24 = _InterlockedCompareExchange64(v16 + 1053, v22, v23);
                        v16 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v24 != v23 );
                    do
                    {
                      v25 = v16[1054];
                      v26 = v25;
                      if ( v22 > v25 )
                      {
                        v26 = _InterlockedCompareExchange64(v16 + 1054, v22, v25);
                        v16 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v26 != v25 );
                  }
                  else
                  {
                    if ( v15 > v14[1050] )
                      v14[1050] = v15;
                    v16 = (_QWORD *)*((_QWORD *)a2 + 3);
                    v17 = v16[38] - v16[806] - ((__int64)v16[41] >> 8) - v16[41];
                    if ( v17 <= 0 )
                      v17 = 0LL;
                    do
                    {
                      v18 = v16[1053];
                      v19 = v18;
                      if ( v17 < v18 )
                      {
                        v19 = _InterlockedCompareExchange64(v16 + 1053, v17, v18);
                        v16 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v19 != v18 );
                    do
                    {
                      v20 = v16[1054];
                      v21 = v20;
                      if ( v17 > v20 )
                      {
                        v21 = _InterlockedCompareExchange64(v16 + 1054, v17, v20);
                        v16 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v21 != v20 );
                  }
                  v27 = v16[41];
                  v28 = 0xFFFFFFFFLL;
                  if ( v27 <= 0 )
                    v27 = 0LL;
                  if ( v27 < 0xFFFFFFFFLL )
                    v28 = v27;
                  v16[41] = v28;
                  v29 = *((_QWORD *)a2 + 3);
                  v30 = *(_QWORD *)(v29 + 328);
                  if ( v30 > *(_QWORD *)(v29 + 8400) )
                    *(_QWORD *)(v29 + 8400) = v30;
                  v31 = *((_QWORD *)a2 + 3);
                  v32 = *(_QWORD *)(v31 + 328);
                  if ( v32 < *(_QWORD *)(v31 + 8392) )
                    *(_QWORD *)(v31 + 8392) = v32;
                  v33 = *((_QWORD *)a2 + 3);
                  v34 = *(_QWORD *)(v33 + 304)
                      - *(_QWORD *)(v33 + 6448)
                      - (*(__int64 *)(v33 + 328) >> 8)
                      - *(_QWORD *)(v33 + 328);
                  if ( v34 <= 0 )
                    v34 = 0LL;
                  do
                  {
                    v35 = *(_QWORD *)(v33 + 8424);
                    v36 = v35;
                    if ( v34 < v35 )
                    {
                      v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(v33 + 8424), v34, v35);
                      v33 = *((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v36 != v35 );
                  do
                  {
                    v37 = *(_QWORD *)(v33 + 8432);
                    v38 = v37;
                    if ( v34 > v37 )
                    {
                      v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(v33 + 8432), v34, v37);
                      v33 = *((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v38 != v37 );
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v33 + 720));
                }
                v39 = *(void **)(*((_QWORD *)a2 + 3) + 10984LL);
                if ( v39 )
                  ExFreePoolWithTag(v39, 0);
                *(_DWORD *)(*((_QWORD *)a2 + 3) + 10980LL) = *((_DWORD *)a2 + 8);
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 10984LL) = *((_QWORD *)a2 + 5);
                NtfsCalculateVcbStorageReserveFields(*((_QWORD *)a2 + 3));
                ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10872LL));
              }
              else
              {
                v10 = (void *)*((_QWORD *)a2 + 5);
                if ( v10 )
                  ExFreePoolWithTag(v10, 0);
              }
            }
            *((_DWORD *)a2 + 1) &= ~1u;
          }
LABEL_9:
          if ( *((_DWORD *)a2 + 1) )
            return;
          goto LABEL_10;
        }
        if ( (a3 & 4) != 0 )
        {
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            v8 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v8 = *((_DWORD *)a2 + 8);
          }
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v8, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
            RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
            v40 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v40 == 1794 )
              v41 = (struct _ERESOURCE *)(*(_QWORD *)(v40 + 104) + 64LL);
            else
              v41 = *(struct _ERESOURCE **)(v40 + 8);
            ExReleaseResourceLite(v41);
          }
        }
        break;
    }
    *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
    goto LABEL_9;
  }
}
