/*
 * XREFs of NtfsProcessRollbackStruct
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsDeleteScb
 *     NtfsProcessRollbackListPriv
 * Callees:
 *     NtfsAcquireResourceExclusive
 *     NtfsAdjustStorageReserveClustersUsed
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsCalculateVcbStorageReserveTotalReserved
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfFcb
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReserveSpaceForAbortPriv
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
  __int64 v13; // rdx
  __int64 v14; // rbp
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  signed __int64 v19; // r8
  signed __int64 v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // rcx
  signed __int64 v23; // rax
  signed __int64 v24; // r8
  signed __int64 v25; // rcx
  signed __int64 v26; // rax
  signed __int64 v27; // rcx
  signed __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  signed __int64 v36; // r8
  signed __int64 v37; // rcx
  signed __int64 v38; // rax
  signed __int64 v39; // rcx
  signed __int64 v40; // rax
  void *v41; // rcx
  __int64 v42; // rcx
  _ERESOURCE *v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  _QWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  int v58; // eax
  __int64 v59; // r8
  __int64 v60; // rdx
  int v61; // eax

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
          {
            TxfDeleteTxfRmcb(*((char **)a2 + 10));
          }
        }
      }
      else if ( v3 == 1864 && (*((_DWORD *)a2 + 1) & 1) != 0 )
      {
        v11 = (void *)*((_QWORD *)a2 + 5);
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
        }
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
    {
      return;
    }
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
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 7);
          }
          if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 256LL) = *((_QWORD *)a2 + 8);
          }
          if ( (*((_DWORD *)a2 + 1) & 0x80u) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_QWORD *)a2 + 9);
          }
          if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
          {
            v48 = *((_QWORD *)a2 + 10);
            if ( *(_QWORD *)(*((_QWORD *)a2 + 3) + 320LL) != v48 )
            {
              if ( v48 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v48 + 64));
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
              }
              v49 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 320LL);
              if ( v49 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v49 + 36), 0xFFFFFFFF);
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 320LL) + 64LL),
                       0xFFFFFFFF) == 1 )
                {
                  TxfDeleteTxfRmcb(*(char **)(*((_QWORD *)a2 + 3) + 320LL));
                }
              }
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 320LL) = *((_QWORD *)a2 + 10);
            }
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL), 0xFFFFFFFF);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            {
              TxfDeleteTxfRmcb(*((char **)a2 + 10));
            }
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
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 180LL) = *((_DWORD *)a2 + 22);
          }
          if ( (*((_DWORD *)a2 + 1) & 0x2000) != 0 )
          {
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 37LL) = *((_BYTE *)a2 + 92);
          }
          v50 = *((_DWORD *)a2 + 1);
          if ( (v50 & 0x200) != 0 )
          {
            if ( (v50 & 0x400) == 0 )
            {
              v51 = *((_QWORD *)a2 + 3);
              v52 = *((_QWORD *)a2 + 12);
              if ( v52 != *(_QWORD *)(v51 + 40) || *((_BYTE *)a2 + 93) != *(_BYTE *)(v51 + 38) && v52 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v51 + 96) + 10768LL), 1u);
                NtfsAdjustStorageReserveClustersUsed(
                  v53,
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                  *(unsigned __int8 *)(*((_QWORD *)a2 + 3) + 38LL),
                  -*(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL));
                NtfsAdjustStorageReserveClustersUsed(
                  v54,
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                  *((unsigned __int8 *)a2 + 93),
                  *((_QWORD *)a2 + 12));
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL) + 10768LL));
              }
            }
            if ( (*((_DWORD *)a2 + 1) & 0x800) != 0 )
            {
              v55 = *((_QWORD *)a2 + 3);
              v56 = *(_QWORD *)(v55 + 96);
              v57 = *(unsigned __int8 *)(v55 + 38);
              v58 = *(unsigned __int16 *)(v56 + 11604);
              if ( _bittest(&v58, v57) )
              {
                *(_QWORD *)(v56 + 8 * v57 + 11616) -= *(_QWORD *)(v55 + 40);
              }
              v59 = *((unsigned __int8 *)a2 + 93);
              v60 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL);
              v61 = *(unsigned __int16 *)(v60 + 11604);
              if ( _bittest(&v61, v59) )
              {
                *(_QWORD *)(v60 + 8 * v59 + 11616) += *((_QWORD *)a2 + 12);
              }
            }
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 38LL) = *((_BYTE *)a2 + 93);
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
          }
        }
        else if ( (v5 & 0x100) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL), 0xFFFFFFFF);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb(*((char **)a2 + 10));
          }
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
          {
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
          }
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            ExAcquireResourceExclusiveLite(
              (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
              1u);
            v44 = (_QWORD *)*((_QWORD *)a2 + 4);
            v45 = *v44;
            if ( *(_QWORD **)(*v44 + 8LL) != v44 )
            {
              goto LABEL_169;
            }
            v46 = (_QWORD *)v44[1];
            if ( (_QWORD *)*v46 != v44 )
            {
              goto LABEL_169;
            }
            *v46 = v45;
            *(_QWORD *)(v45 + 8) = v46;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
            v47 = *(_QWORD **)(*((_QWORD *)a2 + 4) + 32LL);
            if ( v47 )
            {
              TxfDereferenceTxfFcb(v47, 0);
            }
            ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, *((PVOID *)a2 + 4));
          }
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
          }
          if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
          }
          if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
          }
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
          {
            TxfReserveSpaceForAbortPriv(
              0LL,
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 5));
          }
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            TxfReleaseSpaceForAbortPriv(
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 4));
          }
        }
        break;
      case 1830:
        if ( (a3 & 4) != 0 )
        {
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            *(_OWORD *)(*((_QWORD *)a2 + 3) + 256LL) = *((_OWORD *)a2 + 2);
          }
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
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
        }
        *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
        goto LABEL_9;
      default:
        v8 = (unsigned int)(v3 - 1832);
        if ( v3 != 1832 )
        {
          if ( v3 == 1858 )
          {
            if ( (a2[2] & 1) != 0 && (a3 & 4) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
            }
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
                v13 = *((_QWORD *)a2 + 5);
                if ( v13 )
                {
                  v12 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v13);
                }
                v14 = *((_QWORD *)a2 + 3);
                v15 = *(_QWORD *)(v14 + 10984);
                if ( v15 )
                {
                  v12 -= NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v15);
                }
                if ( v12 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 720));
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v12;
                  v16 = (_QWORD *)*((_QWORD *)a2 + 3);
                  v17 = v16[41];
                  if ( v12 <= 0 )
                  {
                    if ( v17 < v16[1049] )
                    {
                      v16[1049] = v17;
                    }
                    v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                    v24 = v18[38] - v18[806] - ((__int64)v18[41] >> 8) - v18[41];
                    if ( v24 <= 0 )
                    {
                      v24 = 0LL;
                    }
                    do
                    {
                      v25 = v18[1053];
                      v26 = v25;
                      if ( v24 < v25 )
                      {
                        v26 = _InterlockedCompareExchange64(v18 + 1053, v24, v25);
                        v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v26 != v25 );
                    do
                    {
                      v27 = v18[1054];
                      v28 = v27;
                      if ( v24 > v27 )
                      {
                        v28 = _InterlockedCompareExchange64(v18 + 1054, v24, v27);
                        v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v28 != v27 );
                  }
                  else
                  {
                    if ( v17 > v16[1050] )
                    {
                      v16[1050] = v17;
                    }
                    v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                    v19 = v18[38] - v18[806] - ((__int64)v18[41] >> 8) - v18[41];
                    if ( v19 <= 0 )
                    {
                      v19 = 0LL;
                    }
                    do
                    {
                      v20 = v18[1053];
                      v21 = v20;
                      if ( v19 < v20 )
                      {
                        v21 = _InterlockedCompareExchange64(v18 + 1053, v19, v20);
                        v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v21 != v20 );
                    do
                    {
                      v22 = v18[1054];
                      v23 = v22;
                      if ( v19 > v22 )
                      {
                        v23 = _InterlockedCompareExchange64(v18 + 1054, v19, v22);
                        v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                    }
                    while ( v23 != v22 );
                  }
                  v29 = v18[41];
                  v30 = 0xFFFFFFFFLL;
                  if ( v29 <= 0 )
                  {
                    v29 = 0LL;
                  }
                  if ( v29 < 0xFFFFFFFFLL )
                  {
                    v30 = v29;
                  }
                  v18[41] = v30;
                  v31 = *((_QWORD *)a2 + 3);
                  v32 = *(_QWORD *)(v31 + 328);
                  if ( v32 > *(_QWORD *)(v31 + 8400) )
                  {
                    *(_QWORD *)(v31 + 8400) = v32;
                  }
                  v33 = *((_QWORD *)a2 + 3);
                  v34 = *(_QWORD *)(v33 + 328);
                  if ( v34 < *(_QWORD *)(v33 + 8392) )
                  {
                    *(_QWORD *)(v33 + 8392) = v34;
                  }
                  v35 = *((_QWORD *)a2 + 3);
                  v36 = *(_QWORD *)(v35 + 304)
                      - *(_QWORD *)(v35 + 6448)
                      - (*(__int64 *)(v35 + 328) >> 8)
                      - *(_QWORD *)(v35 + 328);
                  if ( v36 <= 0 )
                  {
                    v36 = 0LL;
                  }
                  do
                  {
                    v37 = *(_QWORD *)(v35 + 8424);
                    v38 = v37;
                    if ( v36 < v37 )
                    {
                      v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(v35 + 8424), v36, v37);
                      v35 = *((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v38 != v37 );
                  do
                  {
                    v39 = *(_QWORD *)(v35 + 8432);
                    v40 = v39;
                    if ( v36 > v39 )
                    {
                      v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v35 + 8432), v36, v39);
                      v35 = *((_QWORD *)a2 + 3);
                    }
                  }
                  while ( v40 != v39 );
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v35 + 720));
                }
                v41 = *(void **)(*((_QWORD *)a2 + 3) + 10984LL);
                if ( v41 )
                {
                  ExFreePoolWithTag(v41, 0);
                }
                *(_DWORD *)(*((_QWORD *)a2 + 3) + 10980LL) = *((_DWORD *)a2 + 8);
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 10984LL) = *((_QWORD *)a2 + 5);
                NtfsCalculateVcbStorageReserveFields(*((_QWORD **)a2 + 3));
                ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10872LL));
              }
              else
              {
                v10 = (void *)*((_QWORD *)a2 + 5);
                if ( v10 )
                {
                  ExFreePoolWithTag(v10, 0);
                }
              }
            }
            *((_DWORD *)a2 + 1) &= ~1u;
          }
LABEL_9:
          if ( *((_DWORD *)a2 + 1) )
          {
            return;
          }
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
            v42 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v42 == 1794 )
            {
              v43 = (_ERESOURCE *)(*(_QWORD *)(v42 + 104) + 64LL);
            }
            else
            {
              v43 = *(_ERESOURCE **)(v42 + 8);
            }
            ExReleaseResourceLite(v43);
          }
        }
        break;
    }
    *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
    goto LABEL_9;
  }
}
