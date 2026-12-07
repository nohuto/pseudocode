/*
 * XREFs of NtfsFindFilesOwnedBySid
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetCallersUserId
 *     NtfsGetOwnerId
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r12
  __int64 v6; // r13
  __int64 v7; // rax
  unsigned __int16 v8; // cx
  __int64 v10; // rdi
  PNAMED_PIPE_CREATE_PARAMETERS v11; // rcx
  unsigned int v12; // r8d
  _DWORD *PoolWithTag; // rbx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  BOOLEAN IsAdmin; // bl
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  unsigned int v19; // eax
  int v20; // eax
  int v21; // edx
  unsigned int v22; // ebx
  char v23; // [rsp+60h] [rbp-B8h]
  unsigned int v24; // [rsp+64h] [rbp-B4h]
  __int64 v25; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-A8h] BYREF
  PVOID P; // [rsp+78h] [rbp-A0h]
  __int128 v28; // [rsp+80h] [rbp-98h]
  __int64 v29[2]; // [rsp+90h] [rbp-88h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-78h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-48h]
  __int64 v33; // [rsp+128h] [rbp+10h] BYREF
  __int64 v34; // [rsp+130h] [rbp+18h] BYREF
  __int64 v35; // [rsp+138h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v25 = 0LL;
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  P = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v26 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
                       (__int64)&v35,
                       &v33,
                       (__int64)&v34,
                       (__int64)&v26,
                       1) != 3
    || (v6 = v26) == 0 )
  {
    v22 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122E54u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122E55u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    return v22;
  }
  if ( (*(_WORD *)(v26 + 104) & 0x208) != 0 || (*(_DWORD *)(v26 + 4) & 0x80u) == 0 )
  {
    v10 = v35;
    NtfsAcquireSharedVcb(a1, v35, 1);
    v23 = 1;
    v11 = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    if ( a2->RequestorMode )
    {
      ProbeForRead(v11, CurrentStackLocation->Parameters.Create.Options, 4u);
      ProbeForWrite(a2->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
    }
    else if ( v11 != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&v11->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || a2->UserBuffer != (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1191559;
        goto LABEL_74;
      }
LABEL_75:
      v24 = -1073741592;
LABEL_76:
      v10 = v35;
      goto LABEL_77;
    }
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122E8Cu);
      }
      v24 = -1073741202;
      goto LABEL_76;
    }
    if ( !*(_QWORD *)(v10 + 144) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x122E91u);
      }
      v24 = -1073741156;
      goto LABEL_76;
    }
    if ( CurrentStackLocation->Parameters.Create.Options >= 4 )
    {
      if ( (*(_DWORD *)(v10 + 4504) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0x10Du, 0x122EA2u);
        }
        v24 = 269;
        goto LABEL_76;
      }
      PoolWithTag = ExAllocatePoolWithTag(
                      (POOL_TYPE)(PoolType | 0x10),
                      CurrentStackLocation->Parameters.Create.Options,
                      'fFtN');
      P = PoolWithTag;
      memmove(PoolWithTag, Parameters, CurrentStackLocation->Parameters.Create.Options);
      if ( CurrentStackLocation->Parameters.CreatePipe.Parameters == (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && a2->UserBuffer == (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && CurrentStackLocation->Parameters.Read.Length >= 8
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid(&Parameters->ReadMode) + 4 <= CurrentStackLocation->Parameters.Create.Options
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= CurrentStackLocation->Parameters.Create.Options )
      {
        if ( *PoolWithTag || (v25 = *(_QWORD *)(v6 + 184), (unsigned int)v25 < 5) )
        {
          WORD2(v25) = 0;
          LODWORD(v25) = 5;
        }
        v29[1] = CurrentStackLocation->Parameters.Read.Length;
        v29[0] = (__int64)a2->UserBuffer;
        LODWORD(v30) = NtfsGetOwnerId((_LIST_ENTRY *)a1, PoolWithTag + 1, 0, 0LL);
        if ( (_DWORD)v30 )
        {
          *(_QWORD *)((char *)&v30 + 4) = *(_QWORD *)(v33 + 8);
          NtfsReleaseVcb(a1, v10);
          v23 = 0;
          if ( NtfsEffectiveMode((__int64)a2) == 1 && (*(_WORD *)(v6 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v6 + 92);
            if ( !CallersUserId )
            {
              CallersUserId = NtfsGetCallersUserId((_LIST_ENTRY *)a1);
            }
            LODWORD(v34) = CallersUserId;
            if ( (_DWORD)v30 != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
              {
                PrimaryToken = SubjectContext.ClientToken;
              }
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              v17 = 0;
              if ( !IsAdmin )
              {
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
                {
                  v18 = *(_QWORD *)(v10 + 248);
                  v19 = *(unsigned __int16 *)(v18 + 6);
                  if ( v19 > 0x40 || (v19 & 1) != 0 )
                  {
                    LODWORD(v33) = 0;
                  }
                  else
                  {
                    v17 = *(_WORD *)(v18 + 6);
                    LODWORD(v33) = v17;
                  }
                  *(_QWORD *)&v28 = v17;
                  *((_QWORD *)&v28 + 1) = v18 + 32;
                  v32 = v28;
                  McTemplateU0ppwwdddd_EtwWriteTransfer(
                    (unsigned __int16)v33 >> 1,
                    &fsctrl_c12079,
                    KeGetCurrentThread());
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122F3Eu);
                }
                v24 = -1073741790;
                goto LABEL_76;
              }
            }
          }
          v20 = NtfsIterateMft(
                  a1,
                  v10,
                  &v25,
                  0,
                  (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsFindBySidWorker,
                  (__int64)v29);
          v24 = v20;
          v21 = HIDWORD(v29[1]);
          a2->IoStatus.Information = HIDWORD(v29[1]);
          if ( v20 < 0 )
          {
            if ( (v20 != -1073741789 || !v21) && v20 != -1073741807 )
            {
              goto LABEL_77;
            }
            v24 = 0;
          }
          *(_QWORD *)(v6 + 184) = v25;
        }
        else
        {
          v24 = 0;
        }
LABEL_77:
        if ( v23 )
        {
          NtfsReleaseVcb(a1, v10);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v22 = v24;
        if ( NtfsStatusDebugFlags
          && v24
          && v24 != 294
          && v24 - 298 > 1
          && v24 < 0xFFFFFFED
          && v24 != -1073741802
          && v24 + 2147483643 > 1
          && v24 != -1073741807
          && v24 != 259
          && v24 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v24, 0x122F80u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v24, a2 != 0LL, (v24 & 0x80000000) == 0);
        return v22;
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_75;
      }
      v12 = 1191650;
      goto LABEL_74;
    }
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1191575;
LABEL_74:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v12);
      goto LABEL_75;
    }
    goto LABEL_75;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    v7 = *(_QWORD *)(v35 + 248);
    v8 = *(_WORD *)(v7 + 6);
    if ( v8 > 0x40u || (v8 & 1) != 0 )
    {
      v8 = 0;
    }
    *((_QWORD *)&v28 + 1) = v7 + 32;
    McTemplateU0ppwwdd_EtwWriteTransfer(v8 >> 1, &fsctrl_c11874, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122E6Fu);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122E70u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  return 3221225506LL;
}
