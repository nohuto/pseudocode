/*
 * XREFs of NtfsReserveClusters @ 0x1C0006050
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0007180 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateClusters @ 0x1C014D988 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0005850 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     GetPackedBitValue @ 0x1C0048564 (GetPackedBitValue.c)
 *     SetPackedBitValue @ 0x1C0048D8C (SetPackedBitValue.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00D6A00 (NtfsIsNoSpaceForReserve.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // rdx
  signed __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  char v11; // bl
  char v12; // al
  char v13; // bl
  __int64 v14; // rcx
  char v15; // bl
  int v16; // eax
  unsigned __int64 v17; // r9
  _RTL_BITMAP *v18; // r15
  unsigned int v19; // ecx
  unsigned int *v20; // r14
  unsigned int v21; // r14d
  _RTL_BITMAP *v22; // rax
  _RTL_BITMAP *v23; // rsi
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // rdi
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned int v31; // r10d
  __int16 v32; // ax
  __int64 v33; // rdx
  signed __int64 v34; // rcx
  signed __int64 v35; // rdx
  signed __int64 v36; // rax
  signed __int64 v37; // rdx
  signed __int64 v38; // rax
  PVOID PoolWithTag; // r14
  __int64 v40; // rcx
  unsigned int v41; // esi
  __int64 v42; // rax
  ULONG v43; // r8d
  _RTL_BITMAP *v44; // r8
  _RTL_BITMAP *v45; // rax
  _RTL_BITMAP *v46; // rcx
  unsigned int Buffer; // edx
  __int64 v48; // rax
  __int64 v49; // rdx
  _QWORD *v50; // rax
  __int64 v51; // rcx
  _RTL_BITMAP *v52; // rax
  _RTL_BITMAP **v53; // rcx
  unsigned int v54; // esi
  PVOID v55; // rdi
  unsigned int v56; // esi
  ULONG *v57; // rcx
  ULONG v58; // edi
  __int64 v59; // rcx
  ULONG v60; // r8d
  unsigned int v61; // edi
  _QWORD *v62; // rax
  __int16 v63; // ax
  signed __int64 v64; // rcx
  signed __int64 v65; // rdx
  signed __int64 v66; // rax
  signed __int64 v67; // rdx
  signed __int64 v68; // rax
  __int64 v69; // rcx
  struct _ERESOURCE *v70; // rcx
  char v72; // [rsp+30h] [rbp-D8h]
  __int64 v73; // [rsp+38h] [rbp-D0h]
  unsigned int v74; // [rsp+40h] [rbp-C8h]
  unsigned int v75; // [rsp+40h] [rbp-C8h]
  unsigned int v76; // [rsp+44h] [rbp-C4h]
  int v77; // [rsp+48h] [rbp-C0h]
  _RTL_BITMAP *v78; // [rsp+50h] [rbp-B8h]
  const void **v79; // [rsp+58h] [rbp-B0h]
  unsigned int v80; // [rsp+60h] [rbp-A8h]
  unsigned int v81; // [rsp+68h] [rbp-A0h]
  unsigned int v82; // [rsp+6Ch] [rbp-9Ch]
  int v83; // [rsp+7Ch] [rbp-8Ch]
  signed __int64 v84[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v85; // [rsp+90h] [rbp-78h]
  unsigned __int64 v86; // [rsp+98h] [rbp-70h]
  __int64 v87; // [rsp+A0h] [rbp-68h]
  ULONG v88; // [rsp+A8h] [rbp-60h]
  __int64 v89; // [rsp+B0h] [rbp-58h]
  _RTL_BITMAP *v90; // [rsp+B8h] [rbp-50h]
  PULONG BitMapBuffer; // [rsp+C0h] [rbp-48h]
  __int64 v92; // [rsp+C8h] [rbp-40h]

  v7 = a1;
  v8 = *(_QWORD *)(a2 + 184);
  v84[1] = v8;
  v84[0] = 0LL;
  if ( !a4 || (*(_DWORD *)(a2 + 192) & 8) != 0 )
    return 1;
  v83 = *(_DWORD *)(v8 + 488) + *(unsigned __int8 *)(a2 + 446);
  v73 = (a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v77 = (a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v9 = a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446) + 13);
  v80 = v9;
  v81 = v9;
  v10 = a4;
  v89 = ((a4 + a3 - 1) >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v87 = (a4 + a3 - 1) >> ((unsigned __int8)v83 + 13);
  if ( !(unsigned __int8)*(_WORD *)(a2 + 444) || (v11 = 16, (*(_DWORD *)(v8 + 24) & 0x8000000) == 0) )
    v11 = 0;
  if ( !a5 && !(unsigned __int8)*(_WORD *)(a2 + 444) || (v12 = 0, (v11 & 0xF0) != 0) )
    v12 = 32;
  v13 = v12 | v11;
  if ( (v13 & 0x20) != 0 )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 176), a2, 0LL);
    v13 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v10) >> *(_BYTE *)(v8 + 488),
      0LL);
    v7 = a1;
  }
  if ( v7 )
    NtfsPurgeFileRecordCache(v7);
  v14 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v14 != 1794 )
    v14 = *(_QWORD *)(v14 + 176);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v15 = v13 | 6;
  v16 = v87;
  v17 = 0LL;
  while ( 2 )
  {
    v18 = 0LL;
    v78 = 0LL;
    v19 = v89;
    if ( (_DWORD)v9 != v16 )
      v19 = 0x1FFF;
    v76 = v19;
    v82 = v19;
    v20 = *(unsigned int **)(a2 + 600);
    if ( v20 )
    {
      if ( *(_QWORD *)v20 )
        goto LABEL_24;
      if ( v80 || v19 >= 0x1F00 || (v15 & 0x10) != 0 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_OWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
        *(_QWORD *)PoolWithTag = PoolWithTag;
        *((_WORD *)PoolWithTag + 22) = *(_WORD *)(*(_QWORD *)(a2 + 600) + 8LL);
        v40 = *(_QWORD *)(a2 + 600);
        v41 = *(_DWORD *)(v40 + 16) >> 3;
        memmove((void *)v40, *(const void **)(v40 + 24), v41);
        v42 = *(_QWORD *)(a2 + 600);
        *(_OWORD *)(v41 + v42) = 0LL;
        *(_OWORD *)(v41 + v42 + 16) = 0LL;
        v43 = 8 * v41 + 256;
        if ( v43 > 0x2000 )
          v43 = 0x2000;
        RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, *(PULONG *)(a2 + 600), v43);
        *(_QWORD *)(a2 + 600) = PoolWithTag;
      }
      else
      {
        if ( v19 < v20[4] )
        {
          v18 = *(_RTL_BITMAP **)(a2 + 600);
          v78 = v18;
          goto LABEL_24;
        }
        v75 = ((((v19 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        v18 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v75, 0x6146744Eu);
        v78 = v18;
        memset(v18, 0, v75);
        RtlInitializeBitMap(v18 + 1, &v18[2].SizeOfBitMap, 8 * v75 - 256);
        LOWORD(v18->Buffer) = *((_WORD *)v20 + 4);
        memmove(v18[1].Buffer, *((const void **)v20 + 3), (unsigned __int64)v20[4] >> 3);
        *(_QWORD *)(a2 + 600) = v18;
        ExFreePoolWithTag(v20, 0);
      }
    }
    else
    {
      if ( v16 || v19 >= 0x1F00 || (v15 & 0x10) != 0 )
      {
        v18 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        v78 = v18;
        *v18 = 0LL;
        v18[1] = 0LL;
        v18[2] = 0LL;
        v18->Buffer = &v18->SizeOfBitMap;
        *(_QWORD *)&v18->SizeOfBitMap = v18;
        LODWORD(v18[2].Buffer) = v80;
      }
      else
      {
        v74 = ((((v19 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        v18 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v74, 0x6146744Eu);
        v78 = v18;
        memset(v18, 0, v74);
        RtlInitializeBitMap(v18 + 1, &v18[2].SizeOfBitMap, 8 * v74 - 256);
      }
      *(_QWORD *)(a2 + 600) = v18;
    }
    v17 = 0LL;
LABEL_24:
    v21 = v80;
    if ( !v18 )
    {
      v44 = *(_RTL_BITMAP **)(a2 + 600);
      v45 = v44;
      v46 = 0LL;
      v90 = 0LL;
      while ( 1 )
      {
        Buffer = (unsigned int)v45[2].Buffer;
        if ( Buffer == v80 )
          break;
        if ( !WORD2(v45[2].Buffer) )
          v46 = v45;
        v90 = v46;
        if ( Buffer <= v80 || !v46 )
        {
          v45 = *(_RTL_BITMAP **)&v45->SizeOfBitMap;
          if ( v45 != v44 )
            continue;
        }
        goto LABEL_86;
      }
      v18 = v45;
      v78 = v45;
LABEL_86:
      if ( !v18 )
      {
        if ( v46 )
        {
          v18 = v46;
          v78 = v46;
          if ( v44 == v46 )
          {
            v48 = *(_QWORD *)&v46->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v46->SizeOfBitMap == v46 )
              v48 = 0LL;
            *(_QWORD *)(a2 + 600) = v48;
          }
          v49 = *(_QWORD *)&v46->SizeOfBitMap;
          v50 = v46->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v46->SizeOfBitMap + 8LL) != v46 || (_RTL_BITMAP *)*v50 != v46 )
LABEL_110:
            __fastfail(3u);
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
        }
        else
        {
          v18 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
          v78 = v18;
          *v18 = 0LL;
          v18[1] = 0LL;
          v18[2] = 0LL;
          v17 = 0LL;
        }
        LODWORD(v18[2].Buffer) = v80;
        v51 = *(_QWORD *)(a2 + 600);
        if ( v51 )
        {
          v52 = *(_RTL_BITMAP **)(a2 + 600);
          if ( v80 > *(_DWORD *)(v51 + 40) )
          {
            do
              v52 = *(_RTL_BITMAP **)&v52->SizeOfBitMap;
            while ( v52 != (_RTL_BITMAP *)v51 && v80 > LODWORD(v52[2].Buffer) );
          }
          else
          {
            *(_QWORD *)(a2 + 600) = v18;
          }
          v53 = (_RTL_BITMAP **)v52->Buffer;
          if ( *v53 != v52 )
            goto LABEL_110;
          *(_QWORD *)&v18->SizeOfBitMap = v52;
          v18->Buffer = (PULONG)v53;
          *v53 = v18;
          v52->Buffer = &v18->SizeOfBitMap;
        }
        else
        {
          v18->Buffer = &v18->SizeOfBitMap;
          *(_QWORD *)&v18->SizeOfBitMap = v18;
          *(_QWORD *)(a2 + 600) = v18;
        }
      }
    }
    v22 = v18 + 1;
    v23 = v18 + 2;
    v79 = (const void **)&v18[2];
    if ( v18[1].SizeOfBitMap <= v76 )
    {
      v54 = (v76 + 8) >> 3;
      if ( *v79 )
      {
        v55 = ExAllocatePoolWithTag(
                (POOL_TYPE)(PoolType | 0x10),
                *(unsigned __int8 *)(a2 + 446) * (((v54 + 31) & 0xFFFFFFF0) - 16) + 8,
                0x6146744Eu);
        memmove(v55, *v79, ((v18[1].SizeOfBitMap * *(unsigned __int8 *)(a2 + 446) + 7) >> 3) + 8);
        ExFreePoolWithTag((PVOID)*v79, 0);
        *v79 = v55;
      }
      v56 = ((v54 + 31) & 0xFFFFFFF0) - 16;
      v57 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v56, 0x6146744Eu);
      BitMapBuffer = v57;
      v58 = v18[1].SizeOfBitMap >> 3;
      v88 = v58;
      if ( v58 )
      {
        memmove(v57, v18[1].Buffer, v58);
        ExFreePoolWithTag(v18[1].Buffer, 0);
        v59 = v58;
      }
      else
      {
        v59 = 0LL;
      }
      memset((char *)BitMapBuffer + v59, 0, v56 - v58);
      v60 = 8 * v56;
      if ( 8 * v56 > 0x2000 )
        v60 = 0x2000;
      RtlInitializeBitMap(v18 + 1, BitMapBuffer, v60);
      v22 = v18 + 1;
      v23 = v18 + 2;
      v17 = 0LL;
    }
    else
    {
      v79 = (const void **)&v18[2];
    }
    if ( (v15 & 0x10) != 0 && !*(_QWORD *)&v23->SizeOfBitMap )
    {
      v61 = *(unsigned __int8 *)(a2 + 446) * (((((v22->SizeOfBitMap + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v62 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v61 + 8, 0x6146744Eu);
      *(_QWORD *)&v23->SizeOfBitMap = v62;
      *v62 = (unsigned __int64)WORD2(v18[2].Buffer) << *(_BYTE *)(a2 + 446);
      memset((void *)(*(_QWORD *)&v23->SizeOfBitMap + 8LL), 0, v61);
    }
    v24 = v73;
    while ( (unsigned int)v24 <= v76 )
    {
      v86 = (unsigned int)v24;
      v15 ^= (v15 ^ (_bittest64((const signed __int64 *)v18[1].Buffer, (unsigned int)v24) << 6)) & 0x40;
      v72 = v15;
      if ( (v15 & 0x50) != 0x40 )
      {
        if ( (v15 & 0x20) != 0 )
        {
          v15 = v15 & 0x7F | (NtfsIsCompressionUnitFullyAllocated(
                                a1,
                                a2,
                                (__int64)(((unsigned __int64)(unsigned int)v24 << v83)
                                        + ((unsigned __int64)v21 << ((unsigned __int8)v83 + 13))) >> *(_BYTE *)(v8 + 488),
                                1,
                                v84) << 7);
          v72 = v15;
          v24 = v73;
        }
        if ( a5 || *(_BYTE *)(a2 + 444) || v15 >= 0 )
        {
          LOBYTE(v17) = (unsigned __int8)v15 >> 6;
          v26 = *(unsigned __int8 *)(a2 + 446);
          v27 = *(_BYTE *)(a2 + 446);
          v28 = 1LL << v27;
          if ( (v15 & 0x10) != 0 )
          {
            v28 -= v84[0];
            v85 = v28;
            if ( (v15 & 0x40) != 0 )
            {
              v28 += (unsigned int)GetPackedBitValue((char *)*v79 + 8, v26, v24) - (1LL << v27);
              v85 = v28;
            }
          }
          else
          {
            v85 = 1LL << v27;
          }
          if ( v28 )
          {
            if ( v28 > 0 )
            {
              v29 = *(_QWORD *)(v8 + 304);
              v92 = v29;
              v30 = *(_QWORD *)(v8 + 5448);
              if ( v30 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( *(_QWORD *)(v8 + 296) - v30 > v29 )
                  goto LABEL_34;
                v92 = v30 - *(_QWORD *)(v8 + 296) + v29;
              }
              v25 = a1;
              if ( (unsigned __int8)NtfsIsNoSpaceForReserve(
                                      a1,
                                      v28 + *(_QWORD *)(v8 + 328) + (*(__int64 *)(v8 + 328) >> 8)) )
              {
                if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                  goto LABEL_149;
              }
            }
            if ( (v15 & 0x10) != 0 && v15 < 0 )
            {
              v31 = v73;
              if ( (v15 & 0x40) != 0 )
              {
                v17 = v86 >> 5;
                v18[1].Buffer[v86 >> 5] &= ~(1 << (v73 & 0x1F));
                if ( *(_QWORD *)&v18->SizeOfBitMap )
                {
                  v63 = WORD2(v18[2].Buffer) - 1;
                  goto LABEL_134;
                }
                v32 = LOWORD(v18->Buffer) - 1;
LABEL_51:
                LOWORD(v18->Buffer) = v32;
              }
            }
            else
            {
              v31 = v73;
              if ( (v15 & 0x40) == 0 )
              {
                v17 = v86 >> 5;
                v18[1].Buffer[v86 >> 5] |= 1 << (v73 & 0x1F);
                if ( !*(_QWORD *)&v18->SizeOfBitMap )
                {
                  v32 = LOWORD(v18->Buffer) + 1;
                  goto LABEL_51;
                }
                v63 = WORD2(v18[2].Buffer) + 1;
LABEL_134:
                WORD2(v18[2].Buffer) = v63;
              }
            }
            if ( (v15 & 0x10) != 0 )
            {
              *(_QWORD *)*v79 += v28;
              if ( v15 >= 0 )
                SetPackedBitValue((char *)*v79 + 8, *(unsigned __int8 *)(a2 + 446), v31, LODWORD(v84[0]));
            }
            *(_QWORD *)(a2 + 560) += v28 << *(_BYTE *)(v8 + 488);
            if ( _bittest((const signed __int32 *)(a2 + 496), 0xDu) )
            {
              v33 = *(_QWORD *)(v8 + 328) + v28;
              *(_QWORD *)(v8 + 328) = v33;
              if ( v28 <= 0 )
              {
                if ( v33 < *(_QWORD *)(v8 + 8392) )
                  *(_QWORD *)(v8 + 8392) = v33;
                v64 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6448) - (v33 >> 8) - v33;
                if ( v64 <= 0 )
                  v64 = 0LL;
                do
                {
                  v65 = *(_QWORD *)(v8 + 8424);
                  v66 = v65;
                  if ( v64 < v65 )
                    v66 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8424), v64, v65);
                }
                while ( v66 != v65 );
                do
                {
                  v67 = *(_QWORD *)(v8 + 8432);
                  v68 = v67;
                  if ( v64 > v67 )
                    v68 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8432), v64, v67);
                }
                while ( v68 != v67 );
                v76 = v82;
              }
              else
              {
                if ( v33 > *(_QWORD *)(v8 + 8400) )
                  *(_QWORD *)(v8 + 8400) = v33;
                v34 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6448) - (v33 >> 8) - v33;
                if ( v34 <= 0 )
                  v34 = 0LL;
                do
                {
                  v35 = *(_QWORD *)(v8 + 8424);
                  v36 = v35;
                  if ( v34 < v35 )
                    v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8424), v34, v35);
                }
                while ( v36 != v35 );
                do
                {
                  v37 = *(_QWORD *)(v8 + 8432);
                  v38 = v37;
                  if ( v34 > v37 )
                    v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8432), v34, v37);
                }
                while ( v38 != v37 );
                v76 = v82;
              }
              v15 = v72;
              v18 = v78;
              v80 = v81;
              LODWORD(v73) = v77;
            }
          }
          LODWORD(v24) = v73;
        }
      }
      v24 = (unsigned int)(v24 + 1);
      v73 = v24;
      v77 = v24;
      v21 = v80;
    }
    v16 = v87;
    if ( v21 != (_DWORD)v87 )
    {
      LODWORD(v9) = v21 + 1;
      v80 = v9;
      v81 = v9;
      v17 = 0LL;
      v73 = 0LL;
      v77 = 0;
      continue;
    }
    break;
  }
  v15 |= 8u;
LABEL_34:
  v25 = a1;
LABEL_149:
  if ( (v15 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  if ( (v15 & 2) != 0 )
  {
    v69 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v69 == 1794 )
      v70 = (struct _ERESOURCE *)(*(_QWORD *)(v69 + 104) + 64LL);
    else
      v70 = *(struct _ERESOURCE **)(v69 + 8);
    ExReleaseResourceLite(v70);
  }
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcbEx(v25, *(_QWORD *)(a2 + 176), 0LL, v17);
  return (v15 & 8) != 0;
}
