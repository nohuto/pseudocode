/*
 * XREFs of NtfsQueryFileLayout
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseIndexCcb
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryQueryFileLayout
 *     NtfsUserDataAccessExceptionFilter
 *     NtOfsFreeReadContext
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rbx
  _QWORD *UserBuffer; // rdi
  unsigned int v7; // r14d
  unsigned int v8; // r8d
  unsigned int *PoolWithTag; // rdi
  unsigned int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // r14
  unsigned int i; // ecx
  __int64 v18; // rsi
  _QWORD *v19; // rcx
  unsigned int v20; // r14d
  unsigned int j; // edx
  unsigned int v22; // ecx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // r10
  unsigned int k; // edx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r8
  unsigned int v28; // eax
  unsigned int m; // edx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int n; // r10d
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r9
  PVOID v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // rdi
  __int64 v42; // rbx
  int v43; // edx
  __int64 v44; // rax
  unsigned int v45; // ecx
  __int64 v46; // rcx
  __int64 v47; // rax
  unsigned int v48; // ebx
  __int64 v49; // rax
  unsigned __int16 v50; // cx
  char v51; // [rsp+50h] [rbp-E8h]
  unsigned int v52; // [rsp+54h] [rbp-E4h]
  char v53; // [rsp+58h] [rbp-E0h]
  PVOID P; // [rsp+68h] [rbp-D0h]
  __int64 v55[10]; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD *v56; // [rsp+C0h] [rbp-78h]
  _QWORD v57[2]; // [rsp+C8h] [rbp-70h] BYREF
  _OWORD v58[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-40h]
  __int64 v60; // [rsp+148h] [rbp+10h] BYREF
  __int64 v61; // [rsp+150h] [rbp+18h] BYREF
  __int64 v62; // [rsp+158h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v61 = 0LL;
  v62 = 0LL;
  v60 = 0LL;
  memset(v55, 0, 0x48uLL);
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  P = 0LL;
  UserBuffer = a2->UserBuffer;
  v56 = UserBuffer;
  v7 = 0;
  v51 = 0;
  v53 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v61,
                       v57,
                       (__int64)&v62,
                       (__int64)&v60,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125463u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1201252;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  if ( !v60 || !_bittest16((const signed __int16 *)(v60 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v49 = *(_QWORD *)(v61 + 248);
      v50 = *(_WORD *)(v49 + 6);
      if ( v50 > 0x40u || (v50 & 1) != 0 )
      {
        v50 = 0;
      }
      v57[1] = v49 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v50 >> 1, &fsctrl_c21613, KeGetCurrentThread());
    }
    v48 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x125478u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x125479u);
    }
    return v48;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125485u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1201286;
    goto LABEL_18;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12548Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1201292;
    goto LABEL_18;
  }
  if ( a2->RequestorMode )
  {
    BYTE1(v55[4]) = 1;
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
    ProbeForWrite(UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
    BYTE1(v55[4]) = 0;
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || UserBuffer != (_QWORD *)(((unsigned __int64)UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1254A8u);
    }
    v52 = -1073741592;
    goto LABEL_145;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                  (POOL_TYPE)(PoolType | 0x10),
                                  CurrentStackLocation->Parameters.Create.Options,
                                  'fFtN');
  P = PoolWithTag;
  BYTE1(v55[4]) = 1;
  memmove(PoolWithTag, Parameters, CurrentStackLocation->Parameters.Create.Options);
  BYTE1(v55[4]) = 0;
  if ( (CurrentStackLocation->FileObject->Flags & 2) == 0 )
  {
    memset(v58, 0, sizeof(v58));
    v59 = 0LL;
    NtfsAcquireIndexCcb(v62, v60, (__int64)v58);
    v53 = 1;
  }
  v11 = PoolWithTag[1];
  if ( (v11 & 1) != 0 )
  {
    if ( (v11 & 0x20) != 0 && ((v11 & 4) == 0 || PoolWithTag[2] == 1) )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_31;
      }
      v12 = 1201386;
      goto LABEL_30;
    }
    if ( (v11 & 0xC) == 8 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_31;
      }
      v12 = 1201398;
      goto LABEL_30;
    }
    v13 = PoolWithTag[2];
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            v16 = *PoolWithTag;
            if ( (unsigned int)v16 < 0xFFFFFFFB
              && CurrentStackLocation->Parameters.Create.Options >= (unsigned __int64)(4 * v16 + 16) )
            {
              for ( i = 0; ; ++i )
              {
                if ( i >= (unsigned int)v16 )
                {
                  v7 = 4 * v16;
                  goto LABEL_57;
                }
                if ( PoolWithTag[i + 4] > 0xF )
                {
                  break;
                }
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AD, 0x1255DEu);
              }
              v52 = -1073740627;
              goto LABEL_145;
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_31;
            }
            v12 = 1201617;
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_31;
            }
            v12 = 1201645;
          }
        }
        else
        {
          v20 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v20 >= 0xFFFFFFFE
              || CurrentStackLocation->Parameters.Create.Options < 16 * ((unsigned __int64)(v20 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_31;
              }
              v12 = 1201542;
            }
            else
            {
              for ( j = 0; j < v20; ++j )
              {
                if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                {
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_31;
                  }
                  v12 = 1201555;
                  goto LABEL_30;
                }
              }
              v22 = 0;
LABEL_74:
              if ( v22 >= v20 )
              {
                goto LABEL_114;
              }
              v23 = *(_QWORD *)&PoolWithTag[4 * v22 + 4];
              v24 = *(_QWORD *)&PoolWithTag[4 * v22 + 6];
              for ( k = 0; ; ++k )
              {
                if ( k >= v20 )
                {
                  ++v22;
                  goto LABEL_74;
                }
                if ( k != v22 )
                {
                  v26 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                  v27 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v23 >= v26 && v23 <= v27 )
                  {
                    break;
                  }
                  if ( v24 >= v26 && v24 <= v27 )
                  {
                    break;
                  }
                }
              }
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_31;
              }
              v12 = 1201589;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_31;
            }
            v12 = 1201527;
          }
        }
      }
      else
      {
        v28 = *PoolWithTag;
        if ( *PoolWithTag )
        {
          if ( v28 >= 0xFFFFFFFE
            || CurrentStackLocation->Parameters.Create.Options < 16 * ((unsigned __int64)(v28 - 1) + 2) )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_31;
            }
            v12 = 1201444;
          }
          else
          {
            NtfsAcquireSharedVcb(a1, v61, 1);
            v51 = 1;
            for ( m = 0; m < *PoolWithTag; ++m )
            {
              v30 = *(_QWORD *)&PoolWithTag[4 * m + 4];
              if ( v30 >= 0 )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * m + 6];
                if ( v31 >= 1 && v30 + v31 <= *(_QWORD *)(v61 + 296) )
                {
                  continue;
                }
              }
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_31;
              }
              v12 = 1201462;
              goto LABEL_30;
            }
            NtfsReleaseVcb(a1, v61);
            v51 = 0;
            v32 = 0;
LABEL_102:
            v20 = *PoolWithTag;
            if ( v32 >= *PoolWithTag )
            {
LABEL_114:
              v7 = 16 * v20;
              goto LABEL_57;
            }
            v33 = *(_QWORD *)&PoolWithTag[4 * v32 + 4];
            v34 = *(_QWORD *)&PoolWithTag[4 * v32 + 6] + v33 - 1;
            for ( n = 0; ; ++n )
            {
              if ( n >= v20 )
              {
                ++v32;
                goto LABEL_102;
              }
              if ( n != v32 )
              {
                v36 = *(_QWORD *)&PoolWithTag[4 * n + 4];
                v37 = v36 + *(_QWORD *)&PoolWithTag[4 * n + 6] - 1LL;
                if ( v33 >= v36 && v33 <= v37 )
                {
                  break;
                }
                if ( v34 >= v36 && v34 <= v37 )
                {
                  break;
                }
              }
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_31;
            }
            v12 = 1201506;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_31;
          }
          v12 = 1201427;
        }
      }
      goto LABEL_30;
    }
    if ( *PoolWithTag )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_31;
      }
      v12 = 1201412;
      goto LABEL_30;
    }
LABEL_57:
    v18 = v60;
    v19 = *(_QWORD **)(v60 + 152);
    if ( v19 )
    {
      if ( (*(_DWORD *)(v60 + 4) & 0x1000000) != 0 )
      {
        NtOfsFreeReadContext(v19);
      }
      else
      {
        ExFreePoolWithTag(v19, 0);
      }
      *(_QWORD *)(v18 + 152) = 0LL;
      ClearFlagInterlocked((_DWORD *)(v18 + 4), 0x1000000);
      *(_QWORD *)(v18 + 152) = v38;
    }
    v39 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7 + 16, 'fFtN');
    *(_QWORD *)(v18 + 152) = v39;
    memset(v39, 0, v7 + 16);
    **(_DWORD **)(v18 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
    *(_DWORD *)(*(_QWORD *)(v18 + 152) + 4LL) = *PoolWithTag;
    *(_DWORD *)(*(_QWORD *)(v18 + 152) + 8LL) = PoolWithTag[2];
    if ( *PoolWithTag )
    {
      BYTE1(v55[4]) = 1;
      memmove((void *)(*(_QWORD *)(v18 + 152) + 16LL), PoolWithTag + 4, v7);
      BYTE1(v55[4]) = 0;
    }
    if ( PoolWithTag[2] == 2 )
    {
      v40 = *(_QWORD *)(v18 + 152);
      LOWORD(v55[7]) = 0;
      HIDWORD(v55[6]) = *(_DWORD *)(v40 + 16);
    }
    else
    {
      LOWORD(v55[7]) = 0;
      HIDWORD(v55[6]) = 0;
    }
LABEL_127:
    ExFreePoolWithTag(PoolWithTag, 0);
    P = 0LL;
    v41 = v56;
    v55[0] = (__int64)(v56 + 2);
    HIDWORD(v55[5]) = CurrentStackLocation->Parameters.Read.Length - 16;
    LODWORD(v55[6]) = 16;
    v42 = v60;
    v55[8] = *(_QWORD *)(v60 + 152);
    *v56 = 0LL;
    v41[1] = 0LL;
    BYTE1(v55[4]) = 0;
    do
    {
      v43 = NtfsIterateMft(
              a1,
              v61,
              (__int64 *)((char *)&v55[6] + 4),
              1,
              (__int64 (__fastcall *)(__int64, __int64, __int64))&NtfsQueryFileLayoutWorker,
              (__int64)v55);
      v52 = v43;
      if ( v43 == -1073741267 )
      {
        v44 = *(_QWORD *)(v42 + 152);
        v45 = *(_DWORD *)(v44 + 12) + 1;
        if ( v45 >= *(_DWORD *)(v44 + 4) )
        {
          ++*(__int64 *)((char *)&v55[6] + 4);
          v43 = -1073741807;
          v52 = -1073741807;
        }
        else
        {
          *(_DWORD *)(v44 + 12) = v45;
          v46 = *(_QWORD *)(v42 + 152);
          v47 = *(unsigned int *)(v46 + 12) + 1LL;
          LOWORD(v55[7]) = 0;
          HIDWORD(v55[6]) = *(_DWORD *)(v46 + 16 * v47);
        }
      }
    }
    while ( v43 == -1073741267 );
    if ( HIDWORD(v55[4]) )
    {
      if ( v43 == -1073741789 )
      {
        LODWORD(v55[6]) = LODWORD(v55[0]) - (_DWORD)v41;
        v43 = 0;
      }
      else if ( v43 == -1073741807 )
      {
        v43 = 0;
      }
      v52 = v43;
    }
    v51 = 0;
    if ( v43 >= 0 )
    {
      *(_DWORD *)v41 = HIDWORD(v55[4]);
      *((_DWORD *)v41 + 1) = 16;
      *((_DWORD *)v41 + 2) = 1;
      BYTE1(v55[4]) = 0;
      a2->IoStatus.Information = LODWORD(v55[6]);
      *(_QWORD *)(v60 + 184) = *(__int64 *)((char *)&v55[6] + 4);
      v51 = 0;
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryQueryFileLayout(v61);
        v51 = 0;
      }
    }
    goto LABEL_145;
  }
  if ( *(_QWORD *)(v60 + 152) )
  {
    *(__int64 *)((char *)&v55[6] + 4) = *(_QWORD *)(v60 + 184);
    goto LABEL_127;
  }
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1201362;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
  }
LABEL_31:
  v52 = -1073741811;
LABEL_145:
  if ( v51 )
  {
    NtfsReleaseVcb(a1, v61);
  }
  if ( v53 )
  {
    NtfsReleaseIndexCcb(v62, v60);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v48 = v52;
  if ( NtfsStatusDebugFlags
    && v52
    && v52 != 294
    && v52 - 298 > 1
    && v52 < 0xFFFFFFED
    && v52 != -1073741802
    && v52 + 2147483643 > 1
    && v52 != -1073741807
    && v52 != 259
    && v52 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v52, 0x1256FDu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v52, a2 != 0LL, (v52 & 0x80000000) == 0);
  return v48;
}
