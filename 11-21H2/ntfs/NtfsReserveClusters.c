/*
 * XREFs of NtfsReserveClusters @ 0x1C0011F88
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0013670 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018810 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C000E6F8 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     GetPackedBitValue @ 0x1C00459A0 (GetPackedBitValue.c)
 *     SetPackedBitValue @ 0x1C0046180 (SetPackedBitValue.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0155150 (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rdx
  char v12; // bl
  char v13; // al
  char v14; // bl
  __int64 v15; // rcx
  char v16; // bl
  unsigned __int64 i; // r9
  _RTL_BITMAP *PoolWithTag; // r15
  unsigned int v19; // ecx
  _QWORD *v20; // r14
  unsigned int v21; // r14d
  _RTL_BITMAP *v22; // rax
  unsigned int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // r14
  __int64 v26; // rdi
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // rdx
  signed __int64 v32; // rax
  signed __int64 v33; // rdx
  signed __int64 v34; // rax
  PVOID v35; // r14
  __int64 v36; // rcx
  unsigned int v37; // esi
  __int64 v38; // rax
  ULONG v39; // r8d
  _RTL_BITMAP *v40; // r8
  _RTL_BITMAP *v41; // rax
  _RTL_BITMAP *v42; // rcx
  unsigned int Buffer; // edx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rax
  __int64 v47; // rcx
  _RTL_BITMAP *v48; // rax
  _RTL_BITMAP **v49; // rcx
  unsigned int v50; // esi
  PVOID v51; // rdi
  unsigned int v52; // esi
  ULONG *v53; // rax
  ULONG v54; // edi
  ULONG v55; // r8d
  unsigned int v56; // edi
  _QWORD *v57; // rax
  signed __int64 v58; // rcx
  signed __int64 v59; // rdx
  signed __int64 v60; // rax
  signed __int64 v61; // rdx
  signed __int64 v62; // rax
  __int64 v63; // rcx
  struct _ERESOURCE *v64; // rcx
  char v66; // [rsp+30h] [rbp-C8h]
  unsigned int v67; // [rsp+34h] [rbp-C4h]
  unsigned int v68; // [rsp+34h] [rbp-C4h]
  unsigned int v69; // [rsp+38h] [rbp-C0h]
  unsigned int v70; // [rsp+3Ch] [rbp-BCh]
  _RTL_BITMAP *v71; // [rsp+40h] [rbp-B8h]
  unsigned int v72; // [rsp+48h] [rbp-B0h]
  unsigned int v73; // [rsp+50h] [rbp-A8h]
  unsigned int v74; // [rsp+54h] [rbp-A4h]
  __int64 v75; // [rsp+60h] [rbp-98h]
  int v76; // [rsp+68h] [rbp-90h]
  signed __int64 v77; // [rsp+70h] [rbp-88h] BYREF
  __int64 v78; // [rsp+78h] [rbp-80h]
  __int64 v79; // [rsp+80h] [rbp-78h]
  __int64 v80; // [rsp+88h] [rbp-70h]
  ULONG v81; // [rsp+90h] [rbp-68h]
  __int64 v82; // [rsp+98h] [rbp-60h]
  _RTL_BITMAP *v83; // [rsp+A0h] [rbp-58h]
  PULONG BitMapBuffer; // [rsp+A8h] [rbp-50h]
  __int64 v85; // [rsp+B0h] [rbp-48h]

  v8 = *(_QWORD *)(a2 + 184);
  v80 = v8;
  v77 = 0LL;
  if ( !a4 || (*(_DWORD *)(a2 + 192) & 8) != 0 )
    return 1;
  v76 = *(_DWORD *)(v8 + 488) + *(unsigned __int8 *)(a2 + 446);
  v75 = (a3 >> v76) & 0x1FFF;
  v70 = (a3 >> v76) & 0x1FFF;
  v9 = a3 >> ((unsigned __int8)v76 + 13);
  v72 = v9;
  v73 = v9;
  v10 = a4;
  v82 = ((a4 + a3 - 1) >> v76) & 0x1FFF;
  v11 = (a4 + a3 - 1) >> ((unsigned __int8)v76 + 13);
  v79 = v11;
  if ( !(unsigned __int8)*(_WORD *)(a2 + 444) || (v12 = 16, (*(_DWORD *)(v8 + 24) & 0x8000000) == 0) )
    v12 = 0;
  if ( !a5 && !(unsigned __int8)*(_WORD *)(a2 + 444) || (v13 = 0, (v12 & 0xF0) != 0) )
    v13 = 32;
  v14 = v13 | v12;
  if ( (v14 & 0x20) != 0 )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1, v11);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 176), a2, 0);
    v14 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v10) >> *(_BYTE *)(v8 + 488),
      0LL);
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1, v11);
  v15 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v15 != 1794 )
    v15 = *(_QWORD *)(v15 + 176);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 104) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v16 = v14 | 6;
  for ( i = 0LL; ; i = 0LL )
  {
    PoolWithTag = 0LL;
    v71 = 0LL;
    v19 = v82;
    if ( (_DWORD)v9 != (_DWORD)v79 )
      v19 = 0x1FFF;
    v69 = v19;
    v74 = v19;
    v20 = *(_QWORD **)(a2 + 600);
    if ( !v20 )
    {
      if ( (_DWORD)v79 || v19 >= 0x1F00 || (v16 & 0x10) != 0 )
      {
        PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        v71 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
        *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
        LODWORD(PoolWithTag[2].Buffer) = v72;
      }
      else
      {
        v67 = ((((v19 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v67, 0x6146744Eu);
        v71 = PoolWithTag;
        memset(PoolWithTag, 0, v67);
        RtlInitializeBitMap(PoolWithTag + 1, &PoolWithTag[2].SizeOfBitMap, 8 * v67 - 256);
      }
      *(_QWORD *)(a2 + 600) = PoolWithTag;
      goto LABEL_74;
    }
    if ( !*v20 )
    {
      if ( v72 || v19 >= 0x1F00 || (v16 & 0x10) != 0 )
      {
        v35 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)v35 = 0LL;
        *((_OWORD *)v35 + 1) = 0LL;
        *((_OWORD *)v35 + 2) = 0LL;
        *((_QWORD *)v35 + 1) = v35;
        *(_QWORD *)v35 = v35;
        *((_WORD *)v35 + 22) = *(_WORD *)(*(_QWORD *)(a2 + 600) + 8LL);
        v36 = *(_QWORD *)(a2 + 600);
        v37 = *(_DWORD *)(v36 + 16) >> 3;
        memmove((void *)v36, *(const void **)(v36 + 24), v37);
        v38 = *(_QWORD *)(a2 + 600);
        *(_OWORD *)(v37 + v38) = 0LL;
        *(_OWORD *)(v37 + v38 + 16) = 0LL;
        v39 = 8 * v37 + 256;
        if ( v39 > 0x2000 )
          v39 = 0x2000;
        RtlInitializeBitMap((PRTL_BITMAP)v35 + 1, *(PULONG *)(a2 + 600), v39);
        *(_QWORD *)(a2 + 600) = v35;
      }
      else
      {
        if ( v19 < *((_DWORD *)v20 + 4) )
        {
          PoolWithTag = *(_RTL_BITMAP **)(a2 + 600);
          v71 = PoolWithTag;
          goto LABEL_24;
        }
        v68 = ((((v19 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v68, 0x6146744Eu);
        v71 = PoolWithTag;
        memset(PoolWithTag, 0, v68);
        RtlInitializeBitMap(PoolWithTag + 1, &PoolWithTag[2].SizeOfBitMap, 8 * v68 - 256);
        LOWORD(PoolWithTag->Buffer) = *((_WORD *)v20 + 4);
        memmove(PoolWithTag[1].Buffer, (const void *)v20[3], (unsigned __int64)*((unsigned int *)v20 + 4) >> 3);
        *(_QWORD *)(a2 + 600) = PoolWithTag;
        ExFreePoolWithTag(v20, 0);
      }
LABEL_74:
      i = 0LL;
    }
LABEL_24:
    v21 = v72;
    if ( !PoolWithTag )
    {
      v40 = *(_RTL_BITMAP **)(a2 + 600);
      v41 = v40;
      v42 = 0LL;
      v83 = 0LL;
      while ( 1 )
      {
        Buffer = (unsigned int)v41[2].Buffer;
        if ( Buffer == v72 )
          break;
        if ( !WORD2(v41[2].Buffer) )
          v42 = v41;
        v83 = v42;
        if ( Buffer <= v72 || !v42 )
        {
          v41 = *(_RTL_BITMAP **)&v41->SizeOfBitMap;
          if ( v41 != v40 )
            continue;
        }
        goto LABEL_83;
      }
      PoolWithTag = v41;
      v71 = v41;
LABEL_83:
      if ( !PoolWithTag )
      {
        if ( v42 )
        {
          PoolWithTag = v42;
          v71 = v42;
          if ( v40 == v42 )
          {
            v44 = *(_QWORD **)&v42->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v42->SizeOfBitMap == v42 )
              v44 = 0LL;
            *(_QWORD *)(a2 + 600) = v44;
          }
          v45 = *(_QWORD *)&v42->SizeOfBitMap;
          v46 = v42->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v42->SizeOfBitMap + 8LL) != v42 || (_RTL_BITMAP *)*v46 != v42 )
LABEL_107:
            __fastfail(3u);
          *v46 = v45;
          *(_QWORD *)(v45 + 8) = v46;
        }
        else
        {
          PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
          v71 = PoolWithTag;
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          i = 0LL;
        }
        LODWORD(PoolWithTag[2].Buffer) = v72;
        v47 = *(_QWORD *)(a2 + 600);
        if ( v47 )
        {
          v48 = *(_RTL_BITMAP **)(a2 + 600);
          if ( v72 > *(_DWORD *)(v47 + 40) )
          {
            do
              v48 = *(_RTL_BITMAP **)&v48->SizeOfBitMap;
            while ( v48 != (_RTL_BITMAP *)v47 && v72 > LODWORD(v48[2].Buffer) );
          }
          else
          {
            *(_QWORD *)(a2 + 600) = PoolWithTag;
          }
          v49 = (_RTL_BITMAP **)v48->Buffer;
          if ( *v49 != v48 )
            goto LABEL_107;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = v48;
          PoolWithTag->Buffer = (PULONG)v49;
          *v49 = PoolWithTag;
          v48->Buffer = &PoolWithTag->SizeOfBitMap;
        }
        else
        {
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *(_QWORD *)(a2 + 600) = PoolWithTag;
        }
      }
    }
    v22 = PoolWithTag + 1;
    if ( PoolWithTag[1].SizeOfBitMap <= v69 )
    {
      v50 = (v69 + 8) >> 3;
      if ( *(_QWORD *)&PoolWithTag[2].SizeOfBitMap )
      {
        v51 = ExAllocatePoolWithTag(
                (POOL_TYPE)(PoolType | 0x10),
                *(unsigned __int8 *)(a2 + 446) * (((v50 + 31) & 0xFFFFFFF0) - 16) + 8,
                0x6146744Eu);
        memmove(
          v51,
          *(const void **)&PoolWithTag[2].SizeOfBitMap,
          ((PoolWithTag[1].SizeOfBitMap * *(unsigned __int8 *)(a2 + 446) + 7) >> 3) + 8);
        ExFreePoolWithTag(*(PVOID *)&PoolWithTag[2].SizeOfBitMap, 0);
        *(_QWORD *)&PoolWithTag[2].SizeOfBitMap = v51;
      }
      v52 = ((v50 + 31) & 0xFFFFFFF0) - 16;
      v53 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v52, 0x6146744Eu);
      BitMapBuffer = v53;
      v54 = PoolWithTag[1].SizeOfBitMap >> 3;
      v81 = v54;
      if ( v54 )
      {
        memmove(v53, PoolWithTag[1].Buffer, v54);
        ExFreePoolWithTag(PoolWithTag[1].Buffer, 0);
      }
      memset((char *)BitMapBuffer + v54, 0, v52 - v54);
      v55 = 8 * v52;
      if ( 8 * v52 > 0x2000 )
        v55 = 0x2000;
      RtlInitializeBitMap(PoolWithTag + 1, BitMapBuffer, v55);
      v22 = PoolWithTag + 1;
      i = 0LL;
    }
    if ( (v16 & 0x10) != 0 && !*(_QWORD *)&PoolWithTag[2].SizeOfBitMap )
    {
      v56 = *(unsigned __int8 *)(a2 + 446) * (((((v22->SizeOfBitMap + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v57 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v56 + 8, 0x6146744Eu);
      *(_QWORD *)&PoolWithTag[2].SizeOfBitMap = v57;
      *v57 = (unsigned __int64)WORD2(PoolWithTag[2].Buffer) << *(_BYTE *)(a2 + 446);
      memset((void *)(*(_QWORD *)&PoolWithTag[2].SizeOfBitMap + 8LL), 0, v56);
    }
    v23 = v75;
    while ( v23 <= v69 )
    {
      v16 ^= (v16 ^ (_bittest64((const signed __int64 *)PoolWithTag[1].Buffer, v23) << 6)) & 0x40;
      v66 = v16;
      if ( (v16 & 0x50) != 0x40 )
      {
        if ( (v16 & 0x20) != 0 )
        {
          v16 = v16 & 0x7F | (NtfsIsCompressionUnitFullyAllocated(
                                a1,
                                a2,
                                (__int64)(((unsigned __int64)v23 << v76)
                                        + ((unsigned __int64)v21 << ((unsigned __int8)v76 + 13))) >> *(_BYTE *)(v8 + 488),
                                1,
                                &v77) << 7);
          v66 = v16;
        }
        if ( a5 || *(_BYTE *)(a2 + 444) || v16 >= 0 )
        {
          v24 = *(unsigned __int8 *)(a2 + 446);
          v25 = 1LL << *(_BYTE *)(a2 + 446);
          v26 = v25;
          if ( (v16 & 0x10) != 0 )
          {
            v26 = v25 - v77;
            v78 = v25 - v77;
            if ( (v16 & 0x40) != 0 )
            {
              v26 += (unsigned int)GetPackedBitValue(*(_QWORD *)&PoolWithTag[2].SizeOfBitMap + 8LL, v24, v23) - v25;
              v78 = v26;
            }
          }
          else
          {
            v78 = 1LL << *(_BYTE *)(a2 + 446);
          }
          if ( v26 )
          {
            if ( v26 > 0 )
            {
              v27 = *(_QWORD *)(v8 + 304);
              v85 = v27;
              v28 = *(_QWORD *)(v8 + 5432);
              if ( v28 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( *(_QWORD *)(v8 + 296) - v28 > v27 )
                  goto LABEL_144;
                v27 += v28 - *(_QWORD *)(v8 + 296);
                v85 = v27;
              }
              if ( (unsigned __int8)NtfsIsNoSpaceForReserve(
                                      a1,
                                      v26 + *(_QWORD *)(v8 + 328) + (*(__int64 *)(v8 + 328) >> 8),
                                      v27,
                                      i)
                && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
              {
                goto LABEL_144;
              }
            }
            if ( (v16 & 0x10) != 0 && v16 < 0 )
            {
              if ( (v16 & 0x40) != 0 )
              {
                i = (unsigned __int64)v23 >> 5;
                PoolWithTag[1].Buffer[i] &= ~(1 << (v23 & 0x1F));
                if ( *(_QWORD *)&PoolWithTag->SizeOfBitMap )
                  --WORD2(PoolWithTag[2].Buffer);
                else
                  --LOWORD(PoolWithTag->Buffer);
              }
            }
            else if ( (v16 & 0x40) == 0 )
            {
              i = (unsigned __int64)v23 >> 5;
              PoolWithTag[1].Buffer[i] |= 1 << (v23 & 0x1F);
              if ( *(_QWORD *)&PoolWithTag->SizeOfBitMap )
                ++WORD2(PoolWithTag[2].Buffer);
              else
                ++LOWORD(PoolWithTag->Buffer);
            }
            if ( (v16 & 0x10) != 0 )
            {
              **(_QWORD **)&PoolWithTag[2].SizeOfBitMap += v26;
              if ( v16 >= 0 )
                SetPackedBitValue(
                  *(_QWORD *)&PoolWithTag[2].SizeOfBitMap + 8LL,
                  *(unsigned __int8 *)(a2 + 446),
                  v23,
                  (unsigned int)v77);
            }
            *(_QWORD *)(a2 + 560) += v26 << *(_BYTE *)(v8 + 488);
            if ( _bittest((const signed __int32 *)(a2 + 496), 0xDu) )
            {
              v29 = v26 + *(_QWORD *)(v8 + 328);
              *(_QWORD *)(v8 + 328) = v29;
              if ( v26 <= 0 )
              {
                if ( v29 < *(_QWORD *)(v8 + 8376) )
                  *(_QWORD *)(v8 + 8376) = v29;
                v58 = *(_QWORD *)(v8 + 304) - (v29 >> 8) - *(_QWORD *)(v8 + 6432) - v29;
                if ( v58 <= 0 )
                  v58 = 0LL;
                do
                {
                  v59 = *(_QWORD *)(v8 + 8408);
                  v60 = v59;
                  if ( v58 < v59 )
                    v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8408), v58, v59);
                }
                while ( v60 != v59 );
                do
                {
                  v61 = *(_QWORD *)(v8 + 8416);
                  v62 = v61;
                  if ( v58 > v61 )
                    v62 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8416), v58, v61);
                }
                while ( v62 != v61 );
                v69 = v74;
              }
              else
              {
                if ( v29 > *(_QWORD *)(v8 + 8384) )
                  *(_QWORD *)(v8 + 8384) = v29;
                v30 = *(_QWORD *)(v8 + 304) - (v29 >> 8) - *(_QWORD *)(v8 + 6432) - v29;
                if ( v30 <= 0 )
                  v30 = 0LL;
                do
                {
                  v31 = *(_QWORD *)(v8 + 8408);
                  v32 = v31;
                  if ( v30 < v31 )
                    v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8408), v30, v31);
                }
                while ( v32 != v31 );
                do
                {
                  v33 = *(_QWORD *)(v8 + 8416);
                  v34 = v33;
                  if ( v30 > v33 )
                    v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8416), v30, v33);
                }
                while ( v34 != v33 );
                v69 = v74;
              }
              v16 = v66;
              PoolWithTag = v71;
              v72 = v73;
              v23 = v70;
            }
          }
        }
      }
      v70 = ++v23;
      v21 = v72;
    }
    if ( v21 == (_DWORD)v79 )
      break;
    LODWORD(v9) = v21 + 1;
    v72 = v9;
    v73 = v9;
    LODWORD(v75) = 0;
    v70 = 0;
  }
  v16 |= 8u;
LABEL_144:
  if ( (v16 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  if ( (v16 & 2) != 0 )
  {
    v63 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v63 == 1794 )
      v64 = (struct _ERESOURCE *)(*(_QWORD *)(v63 + 104) + 64LL);
    else
      v64 = *(struct _ERESOURCE **)(v63 + 8);
    ExReleaseResourceLite(v64);
  }
  if ( (v16 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  return (v16 & 8) != 0;
}
