/*
 * XREFs of NtfsQueryFileLayout @ 0x1C022DA88
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C0171AD0 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0171B44 (NtfsAcquireIndexCcb.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01D2144 (NtfsTelemetryQueryFileLayout.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  volatile void *v5; // rbx
  _QWORD *v6; // r12
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  unsigned int v9; // r8d
  __int64 i; // rcx
  unsigned int *PoolWithTag; // rdi
  unsigned int v13; // eax
  __int64 *v14; // r14
  unsigned int v15; // r8d
  __int64 v16; // rsi
  _QWORD *v17; // rcx
  _DWORD *v18; // rbx
  unsigned int v19; // esi
  unsigned int j; // edx
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // r10
  unsigned int k; // edx
  unsigned __int64 v24; // r8
  unsigned int v25; // eax
  unsigned int m; // edx
  __int64 v27; // r8
  __int64 v28; // r8
  unsigned int n; // r10d
  __int64 v30; // rax
  __int64 v31; // rdx
  PVOID v32; // rax
  __int64 v33; // rax
  int v34; // r8d
  unsigned int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // ebx
  char v39; // [rsp+50h] [rbp-E8h]
  unsigned int v40; // [rsp+54h] [rbp-E4h]
  char v41; // [rsp+58h] [rbp-E0h]
  __int64 v42; // [rsp+68h] [rbp-D0h] BYREF
  PVOID P; // [rsp+70h] [rbp-C8h]
  __int64 v44[10]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-68h] BYREF
  _OWORD v46[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-40h]
  __int64 v49; // [rsp+150h] [rbp+18h] BYREF
  __int64 v50; // [rsp+158h] [rbp+20h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v50 = 0LL;
  v42 = 0LL;
  v49 = 0LL;
  memset(v44, 0, 0x48uLL);
  v5 = *(volatile void **)(v4 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(v2 + 112);
  v7 = 0;
  v39 = 0;
  v41 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v50,
                       &v45,
                       (__int64)&v42,
                       (__int64)&v49,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1254B8u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1201337;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
    return 3221225485LL;
  }
  if ( !v49 || (*(_WORD *)(v49 + 104) & 0x200) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v50 + 7936) >> 1, &fsctrl_c21698, KeGetCurrentThread());
    }
    v38 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1254CDu);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1254CEu);
    return v38;
  }
  i = *(unsigned int *)(v4 + 16);
  if ( (unsigned int)i < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1254DAu);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1201371;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1254E0u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1201377;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    BYTE1(v44[4]) = 1;
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    BYTE1(v44[4]) = 0;
    LODWORD(i) = *(_DWORD *)(v4 + 16);
  }
  else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1254FDu);
    v40 = -1073741592;
    goto LABEL_146;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)i, 0x6646744Eu);
  P = PoolWithTag;
  BYTE1(v44[4]) = 1;
  memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
  BYTE1(v44[4]) = 0;
  i = *(_QWORD *)(v4 + 48);
  if ( (*(_DWORD *)(i + 80) & 2) == 0 )
  {
    memset(v46, 0, sizeof(v46));
    v47 = 0LL;
    NtfsAcquireIndexCcb(v42, v49, (__int64)v46);
    v41 = 1;
  }
  v13 = PoolWithTag[1];
  if ( (v13 & 1) != 0 )
  {
    if ( (v13 & 0x20) != 0 && ((v13 & 4) == 0 || PoolWithTag[2] == 1) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1201471;
      goto LABEL_30;
    }
    if ( (v13 & 0xC) == 8 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1201483;
      goto LABEL_30;
    }
    i = PoolWithTag[2];
    if ( (_DWORD)i )
    {
      i = (unsigned int)(i - 1);
      if ( (_DWORD)i )
      {
        i = (unsigned int)(i - 1);
        if ( (_DWORD)i )
        {
          if ( (_DWORD)i == 1 )
          {
            v16 = *PoolWithTag;
            if ( (unsigned int)v16 < 0xFFFFFFFB )
            {
              i = 4 * v16 + 16;
              if ( *(unsigned int *)(v4 + 16) >= (unsigned __int64)i )
              {
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  if ( (unsigned int)i >= (unsigned int)v16 )
                  {
                    v7 = 4 * v16;
                    goto LABEL_57;
                  }
                  if ( PoolWithTag[(unsigned int)i + 4] > 0xF )
                    break;
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AD, 0x125633u);
                v40 = -1073740627;
                goto LABEL_145;
              }
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1201702;
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1201730;
          }
        }
        else
        {
          v19 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v19 >= 0xFFFFFFFE || (i = 16 * (v19 - 1 + 2LL), *(unsigned int *)(v4 + 16) < (unsigned __int64)i) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1201627;
            }
            else
            {
              for ( j = 0; j < v19; ++j )
              {
                i = 2LL * j;
                if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_31;
                  v15 = 1201640;
                  goto LABEL_30;
                }
              }
              i = 0LL;
LABEL_74:
              if ( (unsigned int)i >= v19 )
                goto LABEL_114;
              v21 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)i + 4];
              v22 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)i + 6];
              for ( k = 0; ; ++k )
              {
                if ( k >= v19 )
                {
                  i = (unsigned int)(i + 1);
                  goto LABEL_74;
                }
                if ( k != (_DWORD)i )
                {
                  v8 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                  v24 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v21 >= v8 && v21 <= v24 )
                    break;
                  if ( v22 >= v8 && v22 <= v24 )
                    break;
                }
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1201674;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1201612;
          }
        }
      }
      else
      {
        v25 = *PoolWithTag;
        if ( *PoolWithTag )
        {
          if ( v25 >= 0xFFFFFFFE || (i = 16 * (v25 - 1 + 2LL), *(unsigned int *)(v4 + 16) < (unsigned __int64)i) )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1201529;
          }
          else
          {
            NtfsAcquireSharedVcb(a1, v50, 1);
            v39 = 1;
            for ( m = 0; m < *PoolWithTag; ++m )
            {
              v27 = *(_QWORD *)&PoolWithTag[4 * m + 4];
              if ( v27 >= 0 )
              {
                i = *(_QWORD *)&PoolWithTag[4 * m + 6];
                if ( i >= 1 )
                {
                  i += v27;
                  if ( i <= *(_QWORD *)(v50 + 296) )
                    continue;
                }
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1201547;
              goto LABEL_30;
            }
            NtfsReleaseVcb(i, v50);
            v39 = 0;
            v8 = 0LL;
            v19 = *PoolWithTag;
LABEL_102:
            if ( (unsigned int)v8 >= v19 )
            {
LABEL_114:
              v7 = 16 * v19;
              goto LABEL_57;
            }
            i = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 4];
            v28 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 6] + i - 1;
            for ( n = 0; ; ++n )
            {
              v19 = *PoolWithTag;
              if ( n >= *PoolWithTag )
              {
                v8 = (unsigned int)(v8 + 1);
                goto LABEL_102;
              }
              if ( n != (_DWORD)v8 )
              {
                v30 = *(_QWORD *)&PoolWithTag[4 * n + 4];
                v31 = v30 + *(_QWORD *)&PoolWithTag[4 * n + 6] - 1LL;
                if ( i >= v30 && i <= v31 )
                  break;
                if ( v28 >= v30 && v28 <= v31 )
                  break;
              }
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1201591;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_31;
          v15 = 1201512;
        }
      }
      goto LABEL_30;
    }
    if ( *PoolWithTag )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1201497;
      goto LABEL_30;
    }
LABEL_57:
    v14 = (__int64 *)(v49 + 152);
    v17 = *(_QWORD **)(v49 + 152);
    if ( v17 )
    {
      v18 = (_DWORD *)(v49 + 4);
      if ( (*(_DWORD *)(v49 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v17);
      else
        ExFreePoolWithTag(v17, 0);
      *v14 = 0LL;
      ClearFlagInterlocked(v18, 0x1000000);
      *v14 = 0LL;
    }
    v32 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7 + 16, 0x6646744Eu);
    *v14 = (__int64)v32;
    memset(v32, 0, v7 + 16);
    *(_DWORD *)*v14 = PoolWithTag[1] & 0xFFFFFFFE;
    *(_DWORD *)(*v14 + 4) = *PoolWithTag;
    *(_DWORD *)(*v14 + 8) = PoolWithTag[2];
    if ( *PoolWithTag )
    {
      BYTE1(v44[4]) = 1;
      memmove((void *)(*v14 + 16), PoolWithTag + 4, v7);
      BYTE1(v44[4]) = 0;
    }
    if ( PoolWithTag[2] == 2 )
    {
      v33 = *v14;
      LOWORD(v44[7]) = 0;
      HIDWORD(v44[6]) = *(_DWORD *)(v33 + 16);
    }
    else
    {
      LOWORD(v44[7]) = 0;
      HIDWORD(v44[6]) = 0;
    }
  }
  else
  {
    v14 = (__int64 *)(v49 + 152);
    if ( !*(_QWORD *)(v49 + 152) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        v40 = -1073741811;
        goto LABEL_145;
      }
      v15 = 1201447;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      goto LABEL_31;
    }
    *(__int64 *)((char *)&v44[6] + 4) = *(_QWORD *)(v49 + 184);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  P = 0LL;
  v44[0] = (__int64)(v6 + 2);
  HIDWORD(v44[5]) = *(_DWORD *)(v4 + 8) - 16;
  LODWORD(v44[6]) = 16;
  v44[8] = *v14;
  *v6 = 0LL;
  v6[1] = 0LL;
  BYTE1(v44[4]) = 0;
  do
  {
    v34 = NtfsIterateMft(a1, v50, (__int64 *)((char *)&v44[6] + 4), 1, NtfsQueryFileLayoutWorker, (__int64)v44);
    v40 = v34;
    if ( v34 == -1073741267 )
    {
      v35 = *(_DWORD *)(*v14 + 12) + 1;
      if ( v35 >= *(_DWORD *)(*v14 + 4) )
      {
        ++*(__int64 *)((char *)&v44[6] + 4);
        v34 = -1073741807;
        v40 = -1073741807;
      }
      else
      {
        *(_DWORD *)(*v14 + 12) = v35;
        v36 = *v14;
        v37 = 2 * (*(unsigned int *)(*v14 + 12) + 1LL);
        LOWORD(v44[7]) = 0;
        HIDWORD(v44[6]) = *(_DWORD *)(v36 + 8 * v37);
      }
    }
  }
  while ( v34 == -1073741267 );
  i = HIDWORD(v44[4]);
  if ( HIDWORD(v44[4]) )
  {
    if ( v34 == -1073741789 )
    {
      LODWORD(v44[6]) = LODWORD(v44[0]) - (_DWORD)v6;
      v34 = 0;
      v40 = 0;
    }
    else
    {
      if ( v34 == -1073741807 )
        v34 = 0;
      v40 = v34;
    }
  }
  v39 = 0;
  if ( v34 >= 0 )
  {
    *(_DWORD *)v6 = HIDWORD(v44[4]);
    *((_DWORD *)v6 + 1) = 16;
    *((_DWORD *)v6 + 2) = 1;
    BYTE1(v44[4]) = 0;
    v2 = a2;
    *(_QWORD *)(a2 + 56) = LODWORD(v44[6]);
    *(_QWORD *)(v49 + 184) = *(__int64 *)((char *)&v44[6] + 4);
    v39 = 0;
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryQueryFileLayout(v50);
      v39 = 0;
    }
    goto LABEL_146;
  }
LABEL_145:
  v2 = a2;
LABEL_146:
  if ( v39 )
    NtfsReleaseVcb(i, v50);
  if ( v41 )
    NtfsReleaseIndexCcb(v42, v49);
  if ( P )
    ExFreePoolWithTag(P, 0);
  v38 = v40;
  if ( NtfsStatusDebugFlags
    && v40
    && v40 != 294
    && v40 - 298 > 1
    && v40 < 0xFFFFFFED
    && v40 != -1073741802
    && v40 + 2147483643 > 1
    && v40 != -1073741807
    && v40 != 259
    && v40 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v40, 0x125752u);
  }
  LOBYTE(v8) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v40, v8, (v40 & 0x80000000) == 0);
  return v38;
}
