/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C022FF60
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C004C294 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x1C004C488 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059450 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C01A5134 (NtfsGetOwnerId.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 *     NtfsGetCallersUserId @ 0x1C025338C (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r12
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  __int64 v11; // rdi
  volatile void *v12; // rcx
  unsigned int v13; // r8d
  _DWORD *PoolWithTag; // rbx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  BOOLEAN IsAdmin; // bl
  unsigned __int16 v18; // cx
  __int64 v19; // rdx
  unsigned int v20; // eax
  int v21; // eax
  int v22; // edx
  unsigned int v23; // ebx
  BOOL v24; // [rsp+20h] [rbp-F8h]
  char v25; // [rsp+60h] [rbp-B8h]
  unsigned int v26; // [rsp+64h] [rbp-B4h]
  __int64 v27; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-A8h] BYREF
  PVOID P; // [rsp+78h] [rbp-A0h]
  __int128 v30; // [rsp+80h] [rbp-98h]
  __int64 v31[2]; // [rsp+90h] [rbp-88h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-48h]
  __int64 v35; // [rsp+128h] [rbp+10h] BYREF
  __int64 v36; // [rsp+130h] [rbp+18h] BYREF
  __int64 v37; // [rsp+138h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v27 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  v5 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v28 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v37,
                       &v35,
                       (__int64)&v36,
                       (__int64)&v28,
                       1) != 3
    || (v7 = v28) == 0 )
  {
    v23 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122E54u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122E55u);
    v24 = 0;
    goto LABEL_98;
  }
  if ( (*(_WORD *)(v28 + 104) & 0x208) != 0 || (*(_DWORD *)(v28 + 4) & 0x80u) == 0 )
  {
    v11 = v37;
    NtfsAcquireSharedVcb(a1, v37, 1);
    v25 = 1;
    v12 = *(volatile void **)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v12, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v12 != (volatile void *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1191559;
        goto LABEL_74;
      }
LABEL_75:
      v26 = -1073741592;
LABEL_76:
      v11 = v37;
      goto LABEL_77;
    }
    if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122E8Cu);
      v26 = -1073741202;
      goto LABEL_76;
    }
    if ( !*(_QWORD *)(v11 + 144) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x122E91u);
      v26 = -1073741156;
      goto LABEL_76;
    }
    if ( *(_DWORD *)(v4 + 16) >= 4u )
    {
      if ( (*(_DWORD *)(v11 + 4504) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x10Du, 0x122EA2u);
        v26 = 269;
        goto LABEL_76;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v4 + 16), 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid((PSID)(v5 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( *PoolWithTag || (v27 = *(_QWORD *)(v7 + 184), (unsigned int)v27 < 5) )
        {
          WORD2(v27) = 0;
          LODWORD(v27) = 5;
        }
        v31[1] = *(unsigned int *)(v4 + 8);
        v31[0] = *(_QWORD *)(a2 + 112);
        LODWORD(v32) = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( (_DWORD)v32 )
        {
          *(_QWORD *)((char *)&v32 + 4) = *(_QWORD *)(v35 + 8);
          NtfsReleaseVcb(a1, v11);
          v25 = 0;
          if ( NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(v7 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v7 + 92);
            if ( !CallersUserId )
              CallersUserId = NtfsGetCallersUserId(a1);
            LODWORD(v36) = CallersUserId;
            if ( (_DWORD)v32 != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
                PrimaryToken = SubjectContext.ClientToken;
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              v18 = 0;
              if ( !IsAdmin )
              {
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
                {
                  v19 = *(_QWORD *)(v11 + 248);
                  v20 = *(unsigned __int16 *)(v19 + 6);
                  if ( v20 > 0x40 || (v20 & 1) != 0 )
                  {
                    LODWORD(v35) = 0;
                  }
                  else
                  {
                    v18 = *(_WORD *)(v19 + 6);
                    LODWORD(v35) = v18;
                  }
                  *(_QWORD *)&v30 = v18;
                  *((_QWORD *)&v30 + 1) = v19 + 32;
                  v34 = v30;
                  McTemplateU0ppwwdddd_EtwWriteTransfer(
                    (unsigned __int16)v35 >> 1,
                    &fsctrl_c12079,
                    KeGetCurrentThread());
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122F3Eu);
                v26 = -1073741790;
                goto LABEL_76;
              }
            }
          }
          v21 = NtfsIterateMft(
                  a1,
                  v11,
                  &v27,
                  0,
                  (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsFindBySidWorker,
                  (__int64)v31);
          v26 = v21;
          v22 = HIDWORD(v31[1]);
          *(_QWORD *)(a2 + 56) = HIDWORD(v31[1]);
          if ( v21 < 0 )
          {
            if ( (v21 != -1073741789 || !v22) && v21 != -1073741807 )
              goto LABEL_77;
            v26 = 0;
          }
          *(_QWORD *)(v7 + 184) = v27;
        }
        else
        {
          v26 = 0;
        }
LABEL_77:
        if ( v25 )
          NtfsReleaseVcb(a1, v11);
        if ( P )
          ExFreePoolWithTag(P, 0);
        v23 = v26;
        if ( NtfsStatusDebugFlags
          && v26
          && v26 != 294
          && v26 - 298 > 1
          && v26 < 0xFFFFFFED
          && v26 != -1073741802
          && v26 + 2147483643 > 1
          && v26 != -1073741807
          && v26 != 259
          && v26 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v26, 0x122F80u);
        }
        v24 = (v26 & 0x80000000) == 0;
LABEL_98:
        LOBYTE(v6) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, v6, v24);
        return v23;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_75;
      v13 = 1191650;
      goto LABEL_74;
    }
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1191575;
LABEL_74:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v13);
      goto LABEL_75;
    }
    goto LABEL_75;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
  {
    v8 = *(_QWORD *)(v37 + 248);
    v9 = *(_WORD *)(v8 + 6);
    if ( v9 > 0x40u || (v9 & 1) != 0 )
      v9 = 0;
    *((_QWORD *)&v30 + 1) = v8 + 32;
    McTemplateU0ppwwdd_EtwWriteTransfer(v9 >> 1, &fsctrl_c11874, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122E6Fu);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122E70u);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
  return 3221225506LL;
}
