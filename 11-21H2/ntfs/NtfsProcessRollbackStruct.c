/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C00F7AC0
 * Callers:
 *     NtfsProcessRollbackListPriv @ 0x1C00D2B98 (NtfsProcessRollbackListPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002FC20 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00313EC (TxfReserveSpaceForAbortPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00C831C (NtfsAdjustStorageReserveClustersUsed.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01800E0 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C01801B0 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, unsigned __int16 *a2, char a3)
{
  int v3; // eax
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 **v7; // rdx
  int v8; // edx
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // r8d
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  unsigned __int16 **v15; // rdx
  __int64 v16; // r14
  __int64 v17; // rsi
  _QWORD *v18; // rdx
  __int64 v19; // rax
  signed __int64 v20; // rdx
  __int64 v21; // rcx
  signed __int64 v22; // rax
  __int64 v23; // rtt
  __int64 v24; // rcx
  signed __int64 v25; // rax
  __int64 v26; // rtt
  signed __int64 v27; // rdx
  __int64 v28; // rcx
  signed __int64 v29; // rax
  __int64 v30; // rtt
  __int64 v31; // rcx
  signed __int64 v32; // rax
  __int64 v33; // rtt
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rax
  signed __int64 v40; // r8
  __int64 v41; // rcx
  signed __int64 v42; // rax
  __int64 v43; // rtt
  __int64 v44; // rdx
  signed __int64 v45; // rax
  bool v46; // zf
  __int64 v47; // rtt
  void *v48; // rcx
  int v49; // edx
  int v50; // eax
  __int64 v51; // rcx
  struct _ERESOURCE *v52; // rcx
  int v53; // eax
  int v54; // eax
  int v55; // eax
  _QWORD *v56; // rax
  __int64 v57; // rdx
  _QWORD *v58; // rcx
  _QWORD *v59; // rdx
  void *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  int v64; // ecx
  int v65; // edx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // r9
  int v73; // eax
  __int64 v74; // r8
  __int64 v75; // r9
  int v76; // eax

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
        v13 = (void *)*((_QWORD *)a2 + 5);
        if ( v13 )
          ExFreePoolWithTag(v13, 0);
      }
      v14 = *((_QWORD *)a2 + 1);
      if ( *(unsigned __int16 **)(v14 + 8) == a2 + 4 )
      {
        v15 = (unsigned __int16 **)*((_QWORD *)a2 + 2);
        if ( *v15 == a2 + 4 )
        {
          *v15 = (unsigned __int16 *)v14;
          *(_QWORD *)(v14 + 8) = v15;
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList, a2);
          return;
        }
      }
      goto LABEL_171;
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
            v5 = *((_DWORD *)a2 + 1);
          }
          if ( (v5 & 0x1000) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 136LL) = *((_QWORD *)a2 + 14);
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 144LL) = *((_QWORD *)a2 + 15);
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 192LL) = *((_QWORD *)a2 + 16);
            v5 = *((_DWORD *)a2 + 1);
          }
          if ( (v5 & 2) != 0 )
          {
            *(_WORD *)(*((_QWORD *)a2 + 3) + 188LL) -= a2[53];
            *(_WORD *)(*((_QWORD *)a2 + 3) + 190LL) -= a2[52];
            v5 = *((_DWORD *)a2 + 1);
          }
          if ( (v5 & 4) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 232LL) = *((_QWORD *)a2 + 7);
            v5 = *((_DWORD *)a2 + 1);
          }
          if ( (v5 & 8) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_QWORD *)a2 + 8);
            v5 = *((_DWORD *)a2 + 1);
          }
          if ( (v5 & 0x80u) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 9);
            v5 = *((_DWORD *)a2 + 1);
          }
          if ( (v5 & 0x100) != 0 )
          {
            v61 = *((_QWORD *)a2 + 3);
            v62 = *((_QWORD *)a2 + 10);
            if ( *(_QWORD *)(v61 + 312) != v62 )
            {
              if ( v62 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v62 + 64));
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
                v61 = *((_QWORD *)a2 + 3);
              }
              v63 = *(_QWORD *)(v61 + 312);
              if ( v63 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v63 + 36), 0xFFFFFFFF);
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) + 64LL),
                       0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(*(PVOID *)(*((_QWORD *)a2 + 3) + 312LL));
              }
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) = *((_QWORD *)a2 + 10);
              v62 = *((_QWORD *)a2 + 10);
            }
            _InterlockedAdd((volatile signed __int32 *)(v62 + 60), 0xFFFFFFFF);
            if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL)) )
              TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
          }
          v64 = *((_DWORD *)a2 + 1);
          if ( (v64 & 0x10) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) &= ~*((_DWORD *)a2 + 11);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
            v64 = *((_DWORD *)a2 + 1);
          }
          if ( (v64 & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) &= ~*((_DWORD *)a2 + 13);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
            v64 = *((_DWORD *)a2 + 1);
          }
          if ( (v64 & 0x40) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 180LL) = *((_DWORD *)a2 + 22);
            v64 = *((_DWORD *)a2 + 1);
          }
          if ( (v64 & 0x2000) != 0 )
          {
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 37LL) = *((_BYTE *)a2 + 92);
            v64 = *((_DWORD *)a2 + 1);
          }
          if ( (v64 & 0x200) != 0 )
          {
            LOWORD(v65) = v64;
            if ( (v64 & 0x400) == 0 )
            {
              v66 = *((_QWORD *)a2 + 3);
              v67 = *((_QWORD *)a2 + 12);
              if ( v67 != *(_QWORD *)(v66 + 40) || *((_BYTE *)a2 + 93) != *(_BYTE *)(v66 + 38) && v67 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v66 + 96) + 10512LL), 1u);
                NtfsAdjustStorageReserveClustersUsed(
                  v68,
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                  *(unsigned __int8 *)(*((_QWORD *)a2 + 3) + 38LL),
                  -*(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL));
                NtfsAdjustStorageReserveClustersUsed(
                  v69,
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                  *((unsigned __int8 *)a2 + 93),
                  *((_QWORD *)a2 + 12));
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL) + 10512LL));
                v65 = *((_DWORD *)a2 + 1);
              }
            }
            if ( (v65 & 0x800) != 0 )
            {
              v70 = *((_QWORD *)a2 + 3);
              v71 = *(_QWORD *)(v70 + 96);
              v72 = *(unsigned __int8 *)(v70 + 38);
              v73 = *(unsigned __int16 *)(v71 + 11348);
              if ( _bittest(&v73, v72) )
              {
                *(_QWORD *)(v71 + 8 * v72 + 11360) -= *(_QWORD *)(v70 + 40);
                v70 = *((_QWORD *)a2 + 3);
              }
              v74 = *(_QWORD *)(v70 + 96);
              v75 = *((unsigned __int8 *)a2 + 93);
              v76 = *(unsigned __int16 *)(v74 + 11348);
              if ( _bittest(&v76, v75) )
                *(_QWORD *)(v74 + 8 * v75 + 11360) += *((_QWORD *)a2 + 12);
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
          v55 = *((_DWORD *)a2 + 1);
          if ( (v55 & 1) != 0 )
          {
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
            v55 = *((_DWORD *)a2 + 1);
          }
          if ( (v55 & 2) != 0 )
          {
            ExAcquireResourceExclusiveLite(
              (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
              1u);
            v56 = (_QWORD *)*((_QWORD *)a2 + 4);
            v57 = *v56;
            if ( *(_QWORD **)(*v56 + 8LL) != v56 )
              goto LABEL_171;
            v58 = (_QWORD *)v56[1];
            if ( (_QWORD *)*v58 != v56 )
              goto LABEL_171;
            *v58 = v57;
            *(_QWORD *)(v57 + 8) = v58;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
            v59 = (_QWORD *)*((_QWORD *)a2 + 4);
            v60 = (void *)v59[4];
            if ( v60 )
            {
              TxfDereferenceTxfFcb(v60);
              v59 = (_QWORD *)*((_QWORD *)a2 + 4);
            }
            ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v59);
            v55 = *((_DWORD *)a2 + 1);
          }
          if ( (v55 & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
            v55 = *((_DWORD *)a2 + 1);
          }
          if ( (v55 & 8) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
            v55 = *((_DWORD *)a2 + 1);
          }
          if ( (v55 & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
            v55 = *((_DWORD *)a2 + 1);
          }
          if ( (v55 & 0x10) != 0 )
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
          v54 = *((_DWORD *)a2 + 1);
          if ( (v54 & 2) != 0 )
          {
            TxfReserveSpaceForAbortPriv(
              0LL,
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 5));
            v54 = *((_DWORD *)a2 + 1);
          }
          if ( (v54 & 1) != 0 )
            TxfReleaseSpaceForAbortPriv(
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 4));
        }
        break;
      case 1830:
        if ( (a3 & 4) != 0 )
        {
          v53 = *((_DWORD *)a2 + 1);
          if ( (v53 & 2) != 0 )
          {
            *(_OWORD *)(*((_QWORD *)a2 + 3) + 256LL) = *((_OWORD *)a2 + 2);
            v53 = *((_DWORD *)a2 + 1);
          }
          if ( (v53 & 1) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 436LL) = *((_DWORD *)a2 + 12);
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 446LL) = *((_BYTE *)a2 + 54);
            *(_WORD *)(*((_QWORD *)a2 + 3) + 444LL) = a2[26];
            v53 = *((_DWORD *)a2 + 1);
          }
          if ( (v53 & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~*((_DWORD *)a2 + 15);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
          }
        }
        v8 = *((_DWORD *)a2 + 1);
        if ( (v8 & 8) != 0 && (a3 & 1) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
          v8 = *((_DWORD *)a2 + 1);
        }
        v9 = v8 & 0xFFFFFFF0;
        goto LABEL_21;
      default:
        v10 = (unsigned int)(v3 - 1832);
        if ( v3 != 1832 )
        {
          if ( v3 != 1858 )
          {
            if ( v3 == 1864 )
            {
              v11 = a3 & 4;
              if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
              {
                if ( v11 )
                {
                  v16 = 0LL;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10616LL), 1u);
                  v17 = *((_QWORD *)a2 + 3);
                  if ( *((_QWORD *)a2 + 5) )
                    v16 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3));
                  if ( *(_QWORD *)(v17 + 10728) )
                    v16 -= NtfsCalculateVcbStorageReserveTotalReserved(v17);
                  if ( v16 )
                  {
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
                    *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v16;
                    v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                    v19 = v18[41];
                    if ( v16 <= 0 )
                    {
                      if ( v19 < v18[1047] )
                      {
                        v18[1047] = v19;
                        v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                      v27 = v18[38] - v18[804] - ((__int64)v18[41] >> 8) - v18[41];
                      if ( v27 <= 0 )
                        v27 = 0LL;
                      do
                      {
                        v28 = *((_QWORD *)a2 + 3);
                        v29 = *(_QWORD *)(v28 + 8408);
                        if ( v27 >= v29 )
                          break;
                        v30 = *(_QWORD *)(v28 + 8408);
                      }
                      while ( v30 != _InterlockedCompareExchange64((volatile signed __int64 *)(v28 + 8408), v27, v29) );
                      do
                      {
                        v31 = *((_QWORD *)a2 + 3);
                        v32 = *(_QWORD *)(v31 + 8416);
                        if ( v27 <= v32 )
                          break;
                        v33 = *(_QWORD *)(v31 + 8416);
                      }
                      while ( v33 != _InterlockedCompareExchange64((volatile signed __int64 *)(v31 + 8416), v27, v32) );
                    }
                    else
                    {
                      if ( v19 > v18[1048] )
                      {
                        v18[1048] = v19;
                        v18 = (_QWORD *)*((_QWORD *)a2 + 3);
                      }
                      v20 = v18[38] - v18[804] - ((__int64)v18[41] >> 8) - v18[41];
                      if ( v20 <= 0 )
                        v20 = 0LL;
                      do
                      {
                        v21 = *((_QWORD *)a2 + 3);
                        v22 = *(_QWORD *)(v21 + 8408);
                        if ( v20 >= v22 )
                          break;
                        v23 = *(_QWORD *)(v21 + 8408);
                      }
                      while ( v23 != _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 8408), v20, v22) );
                      do
                      {
                        v24 = *((_QWORD *)a2 + 3);
                        v25 = *(_QWORD *)(v24 + 8416);
                        if ( v20 <= v25 )
                          break;
                        v26 = *(_QWORD *)(v24 + 8416);
                      }
                      while ( v26 != _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 8416), v20, v25) );
                    }
                    v34 = *((_QWORD *)a2 + 3);
                    v35 = 0xFFFFFFFFLL;
                    v36 = *(_QWORD *)(v34 + 328);
                    if ( v36 <= 0 )
                      v36 = 0LL;
                    if ( v36 < 0xFFFFFFFFLL )
                      v35 = v36;
                    *(_QWORD *)(v34 + 328) = v35;
                    v37 = (_QWORD *)*((_QWORD *)a2 + 3);
                    v38 = v37[41];
                    if ( v38 > v37[1048] )
                    {
                      v37[1048] = v38;
                      v37 = (_QWORD *)*((_QWORD *)a2 + 3);
                    }
                    v39 = v37[41];
                    if ( v39 < v37[1047] )
                    {
                      v37[1047] = v39;
                      v37 = (_QWORD *)*((_QWORD *)a2 + 3);
                    }
                    v40 = v37[38] - v37[804] - ((__int64)v37[41] >> 8) - v37[41];
                    if ( v40 <= 0 )
                      v40 = 0LL;
                    while ( 1 )
                    {
                      v41 = *((_QWORD *)a2 + 3);
                      v42 = *(_QWORD *)(v41 + 8408);
                      if ( v40 >= v42 )
                        break;
                      v43 = *(_QWORD *)(v41 + 8408);
                      if ( v43 == _InterlockedCompareExchange64((volatile signed __int64 *)(v41 + 8408), v40, v42) )
                      {
                        v41 = *((_QWORD *)a2 + 3);
                        break;
                      }
                    }
                    v44 = v41;
                    do
                    {
                      v45 = *(_QWORD *)(v44 + 8416);
                      if ( v40 <= v45 )
                        break;
                      v47 = *(_QWORD *)(v44 + 8416);
                      v46 = v47 == _InterlockedCompareExchange64((volatile signed __int64 *)(v44 + 8416), v40, v45);
                      v44 = *((_QWORD *)a2 + 3);
                      v41 = v44;
                    }
                    while ( !v46 );
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v41 + 720));
                    v17 = *((_QWORD *)a2 + 3);
                  }
                  v48 = *(void **)(v17 + 10728);
                  if ( v48 )
                  {
                    ExFreePoolWithTag(v48, 0);
                    v17 = *((_QWORD *)a2 + 3);
                  }
                  *(_DWORD *)(v17 + 10724) = *((_DWORD *)a2 + 8);
                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 10728LL) = *((_QWORD *)a2 + 5);
                  NtfsCalculateVcbStorageReserveFields(*((_QWORD *)a2 + 3));
                  ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10616LL));
                }
                else
                {
                  v12 = (void *)*((_QWORD *)a2 + 5);
                  if ( v12 )
                    ExFreePoolWithTag(v12, 0);
                }
              }
              *((_DWORD *)a2 + 1) &= ~1u;
            }
LABEL_9:
            if ( *((_DWORD *)a2 + 1) )
              return;
            v6 = *((_QWORD *)a2 + 1);
            if ( *(unsigned __int16 **)(v6 + 8) == a2 + 4 )
            {
              v7 = (unsigned __int16 **)*((_QWORD *)a2 + 2);
              if ( *v7 == a2 + 4 )
              {
                *v7 = (unsigned __int16 *)v6;
                *(_QWORD *)(v6 + 8) = v7;
                ++dword_1C00A911C;
                if ( ExQueryDepthSList(&NtfsRollbackStructLookasideList) >= (unsigned __int16)word_1C00A9110 )
                {
                  ++dword_1C00A9120;
                  ((void (__fastcall *)(unsigned __int16 *))qword_1C00A9138)(a2);
                }
                else
                {
                  ExpInterlockedPushEntrySList(&NtfsRollbackStructLookasideList, (PSLIST_ENTRY)a2);
                }
                return;
              }
            }
LABEL_171:
            __fastfail(3u);
          }
          v49 = *((_DWORD *)a2 + 1);
          if ( (v49 & 1) != 0 && (a3 & 4) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
            v49 = *((_DWORD *)a2 + 1);
          }
          v9 = v49 & 0xFFFFFFFE;
LABEL_21:
          *((_DWORD *)a2 + 1) = v9;
          goto LABEL_9;
        }
        if ( (a3 & 4) != 0 )
        {
          v50 = *((_DWORD *)a2 + 1);
          if ( (v50 & 2) != 0 )
          {
            v10 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v10 = *((_DWORD *)a2 + 8);
            v50 = *((_DWORD *)a2 + 1);
          }
          if ( (v50 & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v10, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
            RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
            v51 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v51 == 1794 )
              v52 = (struct _ERESOURCE *)(*(_QWORD *)(v51 + 104) + 64LL);
            else
              v52 = *(struct _ERESOURCE **)(v51 + 8);
            ExReleaseResourceLite(v52);
          }
        }
        break;
    }
    *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
    goto LABEL_9;
  }
}
