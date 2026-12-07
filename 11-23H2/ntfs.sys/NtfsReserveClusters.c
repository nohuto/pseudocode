/*
 * XREFs of NtfsReserveClusters
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsDeallocateClusters
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsFinishBuffers
 *     NtfsFlushStreamThroughCache
 *     NtfsPrepareSimpleBuffers
 *     NtfsZeroRangeInStream
 * Callees:
 *     GetPackedBitValue
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsIsCompressionUnitFullyAllocated
 *     NtfsIsNoSpaceForReserve
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     SetPackedBitValue
 */

bool __fastcall NtfsReserveClusters(_LIST_ENTRY *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // rdx
  LONGLONG v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  char v11; // bl
  char v12; // al
  char v13; // bl
  __int64 v14; // rcx
  char v15; // bl
  int v16; // eax
  RTL_BITMAP *v17; // r15
  unsigned int v18; // ecx
  _QWORD *v19; // r14
  unsigned int v20; // r14d
  RTL_BITMAP *v21; // rax
  RTL_BITMAP *v22; // rsi
  unsigned int v23; // r8d
  __int64 v24; // r14
  unsigned int v25; // edx
  char v26; // cl
  __int64 v27; // rdi
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // r10d
  __int16 v31; // ax
  __int64 v32; // rdx
  signed __int64 v33; // rcx
  signed __int64 v34; // rdx
  signed __int64 v35; // rax
  signed __int64 v36; // rdx
  signed __int64 v37; // rax
  PVOID PoolWithTag; // r14
  __int64 v39; // rcx
  unsigned int v40; // esi
  __int64 v41; // rax
  ULONG v42; // r8d
  RTL_BITMAP *v43; // r8
  RTL_BITMAP *v44; // rax
  RTL_BITMAP *v45; // rcx
  unsigned int Buffer; // edx
  __int64 v47; // rax
  __int64 v48; // rdx
  _QWORD *v49; // rax
  __int64 v50; // rcx
  RTL_BITMAP *v51; // rax
  RTL_BITMAP **v52; // rcx
  unsigned int v53; // esi
  PVOID v54; // rdi
  unsigned int v55; // esi
  ULONG *v56; // rcx
  ULONG v57; // edi
  __int64 v58; // rcx
  ULONG v59; // r8d
  unsigned int v60; // edi
  _QWORD *v61; // rax
  __int16 v62; // ax
  signed __int64 v63; // rcx
  signed __int64 v64; // rdx
  signed __int64 v65; // rax
  signed __int64 v66; // rdx
  signed __int64 v67; // rax
  __int64 v68; // rcx
  _ERESOURCE *v69; // rcx
  char v71; // [rsp+30h] [rbp-D8h]
  __int64 v72; // [rsp+38h] [rbp-D0h]
  unsigned int v73; // [rsp+40h] [rbp-C8h]
  unsigned int v74; // [rsp+40h] [rbp-C8h]
  unsigned int v75; // [rsp+44h] [rbp-C4h]
  int v76; // [rsp+48h] [rbp-C0h]
  RTL_BITMAP *v77; // [rsp+50h] [rbp-B8h]
  const void **v78; // [rsp+58h] [rbp-B0h]
  unsigned int v79; // [rsp+60h] [rbp-A8h]
  unsigned int v80; // [rsp+68h] [rbp-A0h]
  unsigned int v81; // [rsp+6Ch] [rbp-9Ch]
  int v82; // [rsp+7Ch] [rbp-8Ch]
  LONGLONG v83[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v84; // [rsp+90h] [rbp-78h]
  unsigned __int64 v85; // [rsp+98h] [rbp-70h]
  __int64 v86; // [rsp+A0h] [rbp-68h]
  ULONG v87; // [rsp+A8h] [rbp-60h]
  __int64 v88; // [rsp+B0h] [rbp-58h]
  RTL_BITMAP *v89; // [rsp+B8h] [rbp-50h]
  PULONG BitMapBuffer; // [rsp+C0h] [rbp-48h]
  __int64 v91; // [rsp+C8h] [rbp-40h]

  v7 = (__int64)a1;
  v8 = *(_QWORD *)(a2 + 184);
  v83[1] = v8;
  v83[0] = 0LL;
  if ( !a4 || (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    return 1;
  }
  v82 = *(_DWORD *)(v8 + 488) + *(unsigned __int8 *)(a2 + 446);
  v72 = (a3 >> v82) & 0x1FFF;
  v76 = (a3 >> v82) & 0x1FFF;
  v9 = a3 >> ((unsigned __int8)v82 + 13);
  v79 = v9;
  v80 = v9;
  v10 = a4;
  v88 = ((a4 + a3 - 1) >> v82) & 0x1FFF;
  v86 = (a4 + a3 - 1) >> ((unsigned __int8)v82 + 13);
  if ( !(unsigned __int8)*(_WORD *)(a2 + 444) || (v11 = 16, (*(_DWORD *)(v8 + 24) & 0x8000000) == 0) )
  {
    v11 = 0;
  }
  if ( !a5 && !(unsigned __int8)*(_WORD *)(a2 + 444) || (v12 = 0, (v11 & 0xF0) != 0) )
  {
    v12 = 32;
  }
  v13 = v12 | v11;
  if ( (v13 & 0x20) != 0 )
  {
    if ( a1 )
    {
      NtfsPurgeFileRecordCache((__int64)a1);
    }
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a2 + 176), a2, 0);
    v13 |= 1u;
    NtfsPreloadAllocationInternal(
      (__int64)a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v10) >> *(_BYTE *)(v8 + 488),
      0LL);
    v7 = (__int64)a1;
  }
  if ( v7 )
  {
    NtfsPurgeFileRecordCache(v7);
  }
  v14 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v14 != 1794 )
  {
    v14 = *(_QWORD *)(v14 + 176);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v15 = v13 | 6;
  v16 = v86;
  while ( 2 )
  {
    v17 = 0LL;
    v77 = 0LL;
    v18 = v88;
    if ( (_DWORD)v9 != v16 )
    {
      v18 = 0x1FFF;
    }
    v75 = v18;
    v81 = v18;
    v19 = *(_QWORD **)(a2 + 600);
    if ( v19 )
    {
      if ( !*v19 )
      {
        if ( v79 || v18 >= 0x1F00 || (v15 & 0x10) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
          *(_OWORD *)PoolWithTag = 0LL;
          *((_OWORD *)PoolWithTag + 1) = 0LL;
          *((_OWORD *)PoolWithTag + 2) = 0LL;
          *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
          *(_QWORD *)PoolWithTag = PoolWithTag;
          *((_WORD *)PoolWithTag + 22) = *(_WORD *)(*(_QWORD *)(a2 + 600) + 8LL);
          v39 = *(_QWORD *)(a2 + 600);
          v40 = *(_DWORD *)(v39 + 16) >> 3;
          memmove((void *)v39, *(const void **)(v39 + 24), v40);
          v41 = *(_QWORD *)(a2 + 600);
          *(_OWORD *)(v40 + v41) = 0LL;
          *(_OWORD *)(v40 + v41 + 16) = 0LL;
          v42 = 8 * v40 + 256;
          if ( v42 > 0x2000 )
          {
            v42 = 0x2000;
          }
          RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, *(PULONG *)(a2 + 600), v42);
          *(_QWORD *)(a2 + 600) = PoolWithTag;
        }
        else if ( v18 >= *((_DWORD *)v19 + 4) )
        {
          v74 = ((((v18 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
          v17 = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v74, 'aFtN');
          v77 = v17;
          memset(v17, 0, v74);
          RtlInitializeBitMap(v17 + 1, &v17[2].SizeOfBitMap, 8 * v74 - 256);
          LOWORD(v17->Buffer) = *((_WORD *)v19 + 4);
          memmove(v17[1].Buffer, (const void *)v19[3], (unsigned __int64)*((unsigned int *)v19 + 4) >> 3);
          *(_QWORD *)(a2 + 600) = v17;
          ExFreePoolWithTag(v19, 0);
        }
        else
        {
          v17 = *(RTL_BITMAP **)(a2 + 600);
          v77 = v17;
        }
      }
    }
    else
    {
      if ( v16 || v18 >= 0x1F00 || (v15 & 0x10) != 0 )
      {
        v17 = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
        v77 = v17;
        *v17 = 0LL;
        v17[1] = 0LL;
        v17[2] = 0LL;
        v17->Buffer = &v17->SizeOfBitMap;
        *(_QWORD *)&v17->SizeOfBitMap = v17;
        LODWORD(v17[2].Buffer) = v79;
      }
      else
      {
        v73 = ((((v18 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        v17 = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v73, 'aFtN');
        v77 = v17;
        memset(v17, 0, v73);
        RtlInitializeBitMap(v17 + 1, &v17[2].SizeOfBitMap, 8 * v73 - 256);
      }
      *(_QWORD *)(a2 + 600) = v17;
    }
    v20 = v79;
    if ( !v17 )
    {
      v43 = *(RTL_BITMAP **)(a2 + 600);
      v44 = v43;
      v45 = 0LL;
      v89 = 0LL;
      while ( 1 )
      {
        Buffer = (unsigned int)v44[2].Buffer;
        if ( Buffer == v79 )
        {
          break;
        }
        if ( !WORD2(v44[2].Buffer) )
        {
          v45 = v44;
        }
        v89 = v45;
        if ( Buffer <= v79 || !v45 )
        {
          v44 = *(RTL_BITMAP **)&v44->SizeOfBitMap;
          if ( v44 != v43 )
          {
            continue;
          }
        }
        goto LABEL_85;
      }
      v17 = v44;
      v77 = v44;
LABEL_85:
      if ( !v17 )
      {
        if ( v45 )
        {
          v17 = v45;
          v77 = v45;
          if ( v43 == v45 )
          {
            v47 = *(_QWORD *)&v45->SizeOfBitMap;
            if ( *(RTL_BITMAP **)&v45->SizeOfBitMap == v45 )
            {
              v47 = 0LL;
            }
            *(_QWORD *)(a2 + 600) = v47;
          }
          v48 = *(_QWORD *)&v45->SizeOfBitMap;
          v49 = v45->Buffer;
          if ( *(RTL_BITMAP **)(*(_QWORD *)&v45->SizeOfBitMap + 8LL) != v45 || (RTL_BITMAP *)*v49 != v45 )
          {
LABEL_109:
            __fastfail(3u);
          }
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
        }
        else
        {
          v17 = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
          v77 = v17;
          *v17 = 0LL;
          v17[1] = 0LL;
          v17[2] = 0LL;
        }
        LODWORD(v17[2].Buffer) = v79;
        v50 = *(_QWORD *)(a2 + 600);
        if ( v50 )
        {
          v51 = *(RTL_BITMAP **)(a2 + 600);
          if ( v79 > *(_DWORD *)(v50 + 40) )
          {
            do
            {
              v51 = *(RTL_BITMAP **)&v51->SizeOfBitMap;
            }
            while ( v51 != (RTL_BITMAP *)v50 && v79 > LODWORD(v51[2].Buffer) );
          }
          else
          {
            *(_QWORD *)(a2 + 600) = v17;
          }
          v52 = (RTL_BITMAP **)v51->Buffer;
          if ( *v52 != v51 )
          {
            goto LABEL_109;
          }
          *(_QWORD *)&v17->SizeOfBitMap = v51;
          v17->Buffer = (PULONG)v52;
          *v52 = v17;
          v51->Buffer = &v17->SizeOfBitMap;
        }
        else
        {
          v17->Buffer = &v17->SizeOfBitMap;
          *(_QWORD *)&v17->SizeOfBitMap = v17;
          *(_QWORD *)(a2 + 600) = v17;
        }
      }
    }
    v21 = v17 + 1;
    v22 = v17 + 2;
    v78 = (const void **)&v17[2];
    if ( v17[1].SizeOfBitMap <= v75 )
    {
      v53 = (v75 + 8) >> 3;
      if ( *v78 )
      {
        v54 = ExAllocatePoolWithTag(
                (POOL_TYPE)(PoolType | 0x10),
                *(unsigned __int8 *)(a2 + 446) * (((v53 + 31) & 0xFFFFFFF0) - 16) + 8,
                'aFtN');
        memmove(v54, *v78, ((v17[1].SizeOfBitMap * *(unsigned __int8 *)(a2 + 446) + 7) >> 3) + 8);
        ExFreePoolWithTag((PVOID)*v78, 0);
        *v78 = v54;
      }
      v55 = ((v53 + 31) & 0xFFFFFFF0) - 16;
      v56 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v55, 'aFtN');
      BitMapBuffer = v56;
      v57 = v17[1].SizeOfBitMap >> 3;
      v87 = v57;
      if ( v57 )
      {
        memmove(v56, v17[1].Buffer, v57);
        ExFreePoolWithTag(v17[1].Buffer, 0);
        v58 = v57;
      }
      else
      {
        v58 = 0LL;
      }
      memset((char *)BitMapBuffer + v58, 0, v55 - v57);
      v59 = 8 * v55;
      if ( 8 * v55 > 0x2000 )
      {
        v59 = 0x2000;
      }
      RtlInitializeBitMap(v17 + 1, BitMapBuffer, v59);
      v21 = v17 + 1;
      v22 = v17 + 2;
    }
    else
    {
      v78 = (const void **)&v17[2];
    }
    if ( (v15 & 0x10) != 0 && !*(_QWORD *)&v22->SizeOfBitMap )
    {
      v60 = *(unsigned __int8 *)(a2 + 446) * (((((v21->SizeOfBitMap + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v61 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v60 + 8, 'aFtN');
      *(_QWORD *)&v22->SizeOfBitMap = v61;
      *v61 = (unsigned __int64)WORD2(v17[2].Buffer) << *(_BYTE *)(a2 + 446);
      memset((void *)(*(_QWORD *)&v22->SizeOfBitMap + 8LL), 0, v60);
    }
    v23 = v72;
    while ( v23 <= v75 )
    {
      v85 = v23;
      v15 ^= (v15 ^ (_bittest64((const signed __int64 *)v17[1].Buffer, v23) << 6)) & 0x40;
      v71 = v15;
      if ( (v15 & 0x50) != 0x40 )
      {
        if ( (v15 & 0x20) != 0 )
        {
          v15 = v15 & 0x7F | (NtfsIsCompressionUnitFullyAllocated(
                                (__int64)a1,
                                a2,
                                (__int64)(((unsigned __int64)v23 << v82)
                                        + ((unsigned __int64)v20 << ((unsigned __int8)v82 + 13))) >> *(_BYTE *)(v8 + 488),
                                1,
                                v83) << 7);
          v71 = v15;
          v23 = v72;
        }
        if ( a5 || *(_BYTE *)(a2 + 444) || v15 >= 0 )
        {
          v25 = *(unsigned __int8 *)(a2 + 446);
          v26 = *(_BYTE *)(a2 + 446);
          v27 = 1LL << v26;
          if ( (v15 & 0x10) != 0 )
          {
            v27 -= v83[0];
            v84 = v27;
            if ( (v15 & 0x40) != 0 )
            {
              v27 += (unsigned int)GetPackedBitValue((__int64)*v78 + 8, v25, v23) - (1LL << v26);
              v84 = v27;
            }
          }
          else
          {
            v84 = 1LL << v26;
          }
          if ( v27 )
          {
            if ( v27 > 0 )
            {
              v28 = *(_QWORD *)(v8 + 304);
              v91 = v28;
              v29 = *(_QWORD *)(v8 + 5448);
              if ( v29 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( *(_QWORD *)(v8 + 296) - v29 > v28 )
                {
                  goto LABEL_34;
                }
                v28 += v29 - *(_QWORD *)(v8 + 296);
                v91 = v28;
              }
              v24 = (__int64)a1;
              if ( NtfsIsNoSpaceForReserve(a1, v27 + *(_QWORD *)(v8 + 328) + (*(__int64 *)(v8 + 328) >> 8), v28) )
              {
                if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                {
                  goto LABEL_148;
                }
              }
            }
            if ( (v15 & 0x10) != 0 && v15 < 0 )
            {
              v30 = v72;
              if ( (v15 & 0x40) != 0 )
              {
                v17[1].Buffer[v85 >> 5] &= ~(1 << (v72 & 0x1F));
                if ( *(_QWORD *)&v17->SizeOfBitMap )
                {
                  v62 = WORD2(v17[2].Buffer) - 1;
                  goto LABEL_133;
                }
                v31 = LOWORD(v17->Buffer) - 1;
LABEL_51:
                LOWORD(v17->Buffer) = v31;
              }
            }
            else
            {
              v30 = v72;
              if ( (v15 & 0x40) == 0 )
              {
                v17[1].Buffer[v85 >> 5] |= 1 << (v72 & 0x1F);
                if ( !*(_QWORD *)&v17->SizeOfBitMap )
                {
                  v31 = LOWORD(v17->Buffer) + 1;
                  goto LABEL_51;
                }
                v62 = WORD2(v17[2].Buffer) + 1;
LABEL_133:
                WORD2(v17[2].Buffer) = v62;
              }
            }
            if ( (v15 & 0x10) != 0 )
            {
              *(_QWORD *)*v78 += v27;
              if ( v15 >= 0 )
              {
                SetPackedBitValue((__int64)*v78 + 8, *(unsigned __int8 *)(a2 + 446), v30, v83[0]);
              }
            }
            *(_QWORD *)(a2 + 560) += v27 << *(_BYTE *)(v8 + 488);
            if ( _bittest((const signed __int32 *)(a2 + 496), 0xDu) )
            {
              v32 = *(_QWORD *)(v8 + 328) + v27;
              *(_QWORD *)(v8 + 328) = v32;
              if ( v27 <= 0 )
              {
                if ( v32 < *(_QWORD *)(v8 + 8392) )
                {
                  *(_QWORD *)(v8 + 8392) = v32;
                }
                v63 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6448) - (v32 >> 8) - v32;
                if ( v63 <= 0 )
                {
                  v63 = 0LL;
                }
                do
                {
                  v64 = *(_QWORD *)(v8 + 8424);
                  v65 = v64;
                  if ( v63 < v64 )
                  {
                    v65 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8424), v63, v64);
                  }
                }
                while ( v65 != v64 );
                do
                {
                  v66 = *(_QWORD *)(v8 + 8432);
                  v67 = v66;
                  if ( v63 > v66 )
                  {
                    v67 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8432), v63, v66);
                  }
                }
                while ( v67 != v66 );
                v75 = v81;
              }
              else
              {
                if ( v32 > *(_QWORD *)(v8 + 8400) )
                {
                  *(_QWORD *)(v8 + 8400) = v32;
                }
                v33 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6448) - (v32 >> 8) - v32;
                if ( v33 <= 0 )
                {
                  v33 = 0LL;
                }
                do
                {
                  v34 = *(_QWORD *)(v8 + 8424);
                  v35 = v34;
                  if ( v33 < v34 )
                  {
                    v35 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8424), v33, v34);
                  }
                }
                while ( v35 != v34 );
                do
                {
                  v36 = *(_QWORD *)(v8 + 8432);
                  v37 = v36;
                  if ( v33 > v36 )
                  {
                    v37 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8432), v33, v36);
                  }
                }
                while ( v37 != v36 );
                v75 = v81;
              }
              v15 = v71;
              v17 = v77;
              v79 = v80;
              LODWORD(v72) = v76;
            }
          }
          v23 = v72;
        }
      }
      LODWORD(v72) = ++v23;
      v76 = v23;
      v20 = v79;
    }
    v16 = v86;
    if ( v20 != (_DWORD)v86 )
    {
      LODWORD(v9) = v20 + 1;
      v79 = v9;
      v80 = v9;
      LODWORD(v72) = 0;
      v76 = 0;
      continue;
    }
    break;
  }
  v15 |= 8u;
LABEL_34:
  v24 = (__int64)a1;
LABEL_148:
  if ( (v15 & 4) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  }
  if ( (v15 & 2) != 0 )
  {
    v68 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v68 == 1794 )
    {
      v69 = (_ERESOURCE *)(*(_QWORD *)(v68 + 104) + 64LL);
    }
    else
    {
      v69 = *(_ERESOURCE **)(v68 + 8);
    }
    ExReleaseResourceLite(v69);
  }
  if ( (v15 & 1) != 0 )
  {
    NtfsReleaseFcbEx(v24, *(_QWORD *)(a2 + 176), 0);
  }
  return (v15 & 8) != 0;
}
