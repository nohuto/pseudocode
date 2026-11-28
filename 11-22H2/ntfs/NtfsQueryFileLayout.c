/*
 * XREFs of NtfsQueryFileLayout @ 0x1C0236A5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C0144C2C (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C01659FC (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C01665CC (NtfsAcquireIndexCcb.c)
 *     NtfsIterateMft @ 0x1C01DEF0E (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01DFB10 (NtfsTelemetryQueryFileLayout.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  volatile void *v5; // rbx
  _QWORD *v6; // rdi
  unsigned int v7; // r14d
  unsigned __int64 v8; // r9
  unsigned int v9; // r8d
  unsigned int *PoolWithTag; // rdi
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // r14
  unsigned int i; // ecx
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  unsigned int v21; // r14d
  unsigned int j; // edx
  unsigned int v23; // ecx
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // r10
  unsigned int k; // edx
  unsigned __int64 v27; // r8
  unsigned int v28; // eax
  unsigned int m; // edx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int n; // r10d
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r9
  PVOID v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rdi
  __int64 v41; // rbx
  int v42; // edx
  __int64 v43; // rax
  unsigned int v44; // ecx
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned int v47; // ebx
  __int64 v48; // rax
  unsigned __int16 v49; // cx
  char v50; // [rsp+50h] [rbp-E8h]
  unsigned int v51; // [rsp+54h] [rbp-E4h]
  char v52; // [rsp+58h] [rbp-E0h]
  PVOID P; // [rsp+68h] [rbp-D0h]
  __int64 v54[10]; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD *v55; // [rsp+C0h] [rbp-78h]
  _QWORD v56[2]; // [rsp+C8h] [rbp-70h] BYREF
  _OWORD v57[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v58; // [rsp+F8h] [rbp-40h]
  __int64 v59; // [rsp+148h] [rbp+10h] BYREF
  __int64 v60; // [rsp+150h] [rbp+18h] BYREF
  __int64 v61; // [rsp+158h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v60 = 0LL;
  v61 = 0LL;
  v59 = 0LL;
  memset(v54, 0, 0x48uLL);
  v5 = *(volatile void **)(v4 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(a2 + 112);
  v55 = v6;
  v7 = 0;
  v50 = 0;
  v52 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v60, v56, (__int64)&v61, (__int64)&v59, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125463u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1201252;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
    return 3221225485LL;
  }
  if ( !v59 || !_bittest16((const signed __int16 *)(v59 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v48 = *(_QWORD *)(v60 + 248);
      v49 = *(_WORD *)(v48 + 6);
      if ( v49 > 0x40u || (v49 & 1) != 0 )
        v49 = 0;
      v56[1] = v48 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v49 >> 1, &fsctrl_c21613, KeGetCurrentThread());
    }
    v47 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x125478u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x125479u);
    return v47;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125485u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1201286;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12548Bu);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1201292;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    BYTE1(v54[4]) = 1;
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    BYTE1(v54[4]) = 0;
  }
  else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1254A8u);
    v51 = -1073741592;
    goto LABEL_145;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                  (POOL_TYPE)(PoolType | 0x10),
                                  *(unsigned int *)(v4 + 16),
                                  0x6646744Eu);
  P = PoolWithTag;
  BYTE1(v54[4]) = 1;
  memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
  BYTE1(v54[4]) = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 2) == 0 )
  {
    memset(v57, 0, sizeof(v57));
    v58 = 0LL;
    NtfsAcquireIndexCcb(v61, v59, (__int64)v57);
    v52 = 1;
  }
  v12 = PoolWithTag[1];
  if ( (v12 & 1) != 0 )
  {
    if ( (v12 & 0x20) != 0 && ((v12 & 4) == 0 || PoolWithTag[2] == 1) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v13 = 1201386;
      goto LABEL_30;
    }
    if ( (v12 & 0xC) == 8 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v13 = 1201398;
      goto LABEL_30;
    }
    v14 = PoolWithTag[2];
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
          {
            v17 = *PoolWithTag;
            if ( (unsigned int)v17 < 0xFFFFFFFB && *(unsigned int *)(v4 + 16) >= (unsigned __int64)(4 * v17 + 16) )
            {
              for ( i = 0; ; ++i )
              {
                if ( i >= (unsigned int)v17 )
                {
                  v7 = 4 * v17;
                  goto LABEL_57;
                }
                if ( PoolWithTag[i + 4] > 0xF )
                  break;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AD, 0x1255DEu);
              v51 = -1073740627;
              goto LABEL_145;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v13 = 1201617;
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v13 = 1201645;
          }
        }
        else
        {
          v21 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v21 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v21 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v13 = 1201542;
            }
            else
            {
              for ( j = 0; j < v21; ++j )
              {
                if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_31;
                  v13 = 1201555;
                  goto LABEL_30;
                }
              }
              v23 = 0;
LABEL_74:
              if ( v23 >= v21 )
                goto LABEL_114;
              v24 = *(_QWORD *)&PoolWithTag[4 * v23 + 4];
              v25 = *(_QWORD *)&PoolWithTag[4 * v23 + 6];
              for ( k = 0; ; ++k )
              {
                if ( k >= v21 )
                {
                  ++v23;
                  goto LABEL_74;
                }
                if ( k != v23 )
                {
                  v8 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                  v27 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v24 >= v8 && v24 <= v27 )
                    break;
                  if ( v25 >= v8 && v25 <= v27 )
                    break;
                }
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v13 = 1201589;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v13 = 1201527;
          }
        }
      }
      else
      {
        v28 = *PoolWithTag;
        if ( *PoolWithTag )
        {
          if ( v28 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v28 - 1) + 2) )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v13 = 1201444;
          }
          else
          {
            NtfsAcquireSharedVcb(a1, v60, 1);
            v50 = 1;
            for ( m = 0; m < *PoolWithTag; ++m )
            {
              v30 = *(_QWORD *)&PoolWithTag[4 * m + 4];
              if ( v30 >= 0 )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * m + 6];
                if ( v31 >= 1 && v30 + v31 <= *(_QWORD *)(v60 + 296) )
                  continue;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v13 = 1201462;
              goto LABEL_30;
            }
            NtfsReleaseVcb(a1, v60);
            v50 = 0;
            v8 = 0LL;
LABEL_102:
            v21 = *PoolWithTag;
            if ( (unsigned int)v8 >= *PoolWithTag )
            {
LABEL_114:
              v7 = 16 * v21;
              goto LABEL_57;
            }
            v32 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 4];
            v33 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 6] + v32 - 1;
            for ( n = 0; ; ++n )
            {
              if ( n >= v21 )
              {
                v8 = (unsigned int)(v8 + 1);
                goto LABEL_102;
              }
              if ( n != (_DWORD)v8 )
              {
                v35 = *(_QWORD *)&PoolWithTag[4 * n + 4];
                v36 = v35 + *(_QWORD *)&PoolWithTag[4 * n + 6] - 1LL;
                if ( v32 >= v35 && v32 <= v36 )
                  break;
                if ( v33 >= v35 && v33 <= v36 )
                  break;
              }
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v13 = 1201506;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_31;
          v13 = 1201427;
        }
      }
      goto LABEL_30;
    }
    if ( *PoolWithTag )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v13 = 1201412;
      goto LABEL_30;
    }
LABEL_57:
    v19 = v59;
    v20 = *(_QWORD **)(v59 + 152);
    if ( v20 )
    {
      if ( (*(_DWORD *)(v59 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v20);
      else
        ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(v19 + 152) = 0LL;
      ClearFlagInterlocked((_DWORD *)(v19 + 4), 0x1000000);
      *(_QWORD *)(v19 + 152) = v37;
    }
    v38 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7 + 16, 0x6646744Eu);
    *(_QWORD *)(v19 + 152) = v38;
    memset(v38, 0, v7 + 16);
    **(_DWORD **)(v19 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
    *(_DWORD *)(*(_QWORD *)(v19 + 152) + 4LL) = *PoolWithTag;
    *(_DWORD *)(*(_QWORD *)(v19 + 152) + 8LL) = PoolWithTag[2];
    if ( *PoolWithTag )
    {
      BYTE1(v54[4]) = 1;
      memmove((void *)(*(_QWORD *)(v19 + 152) + 16LL), PoolWithTag + 4, v7);
      BYTE1(v54[4]) = 0;
    }
    if ( PoolWithTag[2] == 2 )
    {
      v39 = *(_QWORD *)(v19 + 152);
      LOWORD(v54[7]) = 0;
      HIDWORD(v54[6]) = *(_DWORD *)(v39 + 16);
    }
    else
    {
      LOWORD(v54[7]) = 0;
      HIDWORD(v54[6]) = 0;
    }
LABEL_127:
    ExFreePoolWithTag(PoolWithTag, 0);
    P = 0LL;
    v40 = v55;
    v54[0] = (__int64)(v55 + 2);
    HIDWORD(v54[5]) = *(_DWORD *)(v4 + 8) - 16;
    LODWORD(v54[6]) = 16;
    v41 = v59;
    v54[8] = *(_QWORD *)(v59 + 152);
    *v55 = 0LL;
    v40[1] = 0LL;
    BYTE1(v54[4]) = 0;
    do
    {
      v42 = NtfsIterateMft(a1, v60, (__int64 *)((char *)&v54[6] + 4), 1, NtfsQueryFileLayoutWorker, (__int64)v54);
      v51 = v42;
      if ( v42 == -1073741267 )
      {
        v43 = *(_QWORD *)(v41 + 152);
        v44 = *(_DWORD *)(v43 + 12) + 1;
        if ( v44 >= *(_DWORD *)(v43 + 4) )
        {
          ++*(__int64 *)((char *)&v54[6] + 4);
          v42 = -1073741807;
          v51 = -1073741807;
        }
        else
        {
          *(_DWORD *)(v43 + 12) = v44;
          v45 = *(_QWORD *)(v41 + 152);
          v46 = *(unsigned int *)(v45 + 12) + 1LL;
          LOWORD(v54[7]) = 0;
          HIDWORD(v54[6]) = *(_DWORD *)(v45 + 16 * v46);
        }
      }
    }
    while ( v42 == -1073741267 );
    if ( HIDWORD(v54[4]) )
    {
      if ( v42 == -1073741789 )
      {
        LODWORD(v54[6]) = LODWORD(v54[0]) - (_DWORD)v40;
        v42 = 0;
      }
      else if ( v42 == -1073741807 )
      {
        v42 = 0;
      }
      v51 = v42;
    }
    v50 = 0;
    if ( v42 >= 0 )
    {
      *(_DWORD *)v40 = HIDWORD(v54[4]);
      *((_DWORD *)v40 + 1) = 16;
      *((_DWORD *)v40 + 2) = 1;
      BYTE1(v54[4]) = 0;
      *(_QWORD *)(a2 + 56) = LODWORD(v54[6]);
      *(_QWORD *)(v59 + 184) = *(__int64 *)((char *)&v54[6] + 4);
      v50 = 0;
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryQueryFileLayout(v60);
        v50 = 0;
      }
    }
    goto LABEL_145;
  }
  if ( *(_QWORD *)(v59 + 152) )
  {
    *(__int64 *)((char *)&v54[6] + 4) = *(_QWORD *)(v59 + 184);
    goto LABEL_127;
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1201362;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
  }
LABEL_31:
  v51 = -1073741811;
LABEL_145:
  if ( v50 )
    NtfsReleaseVcb(a1, v60);
  if ( v52 )
    NtfsReleaseIndexCcb(v61, v59);
  if ( P )
    ExFreePoolWithTag(P, 0);
  v47 = v51;
  if ( NtfsStatusDebugFlags
    && v51
    && v51 != 294
    && v51 - 298 > 1
    && v51 < 0xFFFFFFED
    && v51 != -1073741802
    && v51 + 2147483643 > 1
    && v51 != -1073741807
    && v51 != 259
    && v51 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v51, 0x1256FDu);
  }
  LOBYTE(v8) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v51, v8, (v51 & 0x80000000) == 0);
  return v47;
}
