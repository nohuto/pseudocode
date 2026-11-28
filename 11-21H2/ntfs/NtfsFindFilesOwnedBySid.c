/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C0226CCC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C00495A0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x1C0049794 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsGetCallersUserId @ 0x1C024A2F8 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r9
  unsigned __int16 v10; // ax
  __int64 v12; // rsi
  unsigned __int64 v13; // rcx
  unsigned int v14; // r8d
  _DWORD *PoolWithTag; // r15
  __int64 v16; // rdx
  __int64 v17; // rdx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  BOOLEAN IsAdmin; // bl
  __int64 v21; // rbx
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // ebx
  bool v25; // sf
  __int64 v26; // [rsp+20h] [rbp-F8h]
  __int64 v27; // [rsp+30h] [rbp-E8h]
  char v28; // [rsp+60h] [rbp-B8h]
  signed int v29; // [rsp+64h] [rbp-B4h]
  __int64 v30; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-A8h] BYREF
  PVOID P; // [rsp+78h] [rbp-A0h]
  __int128 v33; // [rsp+80h] [rbp-98h] BYREF
  __int64 v34[2]; // [rsp+90h] [rbp-88h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-48h]
  char *Src; // [rsp+128h] [rbp+10h]
  __int64 v39; // [rsp+130h] [rbp+18h] BYREF
  __int64 v40; // [rsp+138h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v30 = 0LL;
  *(_OWORD *)v34 = 0LL;
  v35 = 0LL;
  Src = *(char **)(v4 + 32);
  P = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  *(_QWORD *)&v33 = 0LL;
  v31 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v40,
                       &v39,
                       (__int64)&v33,
                       (__int64)&v31,
                       1) != 3
    || (v7 = v31) == 0 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122EA9u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122EAAu);
    goto LABEL_97;
  }
  v8 = *(unsigned __int16 *)(v31 + 104);
  if ( (v8 & 0x208) != 0 || (*(_DWORD *)(v31 + 4) & 0x80u) == 0 )
  {
    v12 = v40;
    NtfsAcquireSharedVcb(a1, v40, 1);
    v28 = 1;
    v13 = *(_QWORD *)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead((volatile void *)v13, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v13 != ((v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || (v13 = *(_QWORD *)(a2 + 112), v13 != ((v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1191644;
        goto LABEL_73;
      }
      goto LABEL_74;
    }
    if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122EE1u);
      v29 = -1073741202;
      goto LABEL_75;
    }
    if ( !*(_QWORD *)(v12 + 144) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x122EE6u);
      v29 = -1073741156;
      goto LABEL_75;
    }
    v13 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v13 >= 4 )
    {
      if ( (*(_DWORD *)(v12 + 4488) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x10Du, 0x122EF7u);
        v29 = 269;
        goto LABEL_75;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v4 + 16), 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, Src, *(unsigned int *)(v4 + 16));
      v16 = *(_QWORD *)(v4 + 32);
      v13 = (v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v16 == v13 )
      {
        v17 = *(_QWORD *)(a2 + 112);
        v13 = (v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v17 == v13 && *(_DWORD *)(v4 + 8) >= 8u && *PoolWithTag <= 1u )
        {
          v13 = RtlLengthSid(Src + 4) + 4LL;
          if ( v13 <= *(unsigned int *)(v4 + 16) )
          {
            v13 = RtlLengthSid(PoolWithTag + 1) + 4LL;
            if ( v13 <= *(unsigned int *)(v4 + 16) )
            {
              if ( *PoolWithTag || (v30 = *(_QWORD *)(v7 + 184), (unsigned int)v30 < 5) )
              {
                WORD2(v30) = 0;
                LODWORD(v30) = 5;
              }
              v34[1] = *(unsigned int *)(v4 + 8);
              v34[0] = *(_QWORD *)(a2 + 112);
              LODWORD(v35) = NtfsGetOwnerId((_QWORD *)a1, PoolWithTag + 1, 0, 0LL);
              if ( !(_DWORD)v35 )
              {
                v29 = 0;
                goto LABEL_76;
              }
              *(_QWORD *)((char *)&v35 + 4) = *(_QWORD *)(v39 + 8);
              NtfsReleaseVcb(*(__int64 *)((char *)&v35 + 4), v12);
              v28 = 0;
              if ( NtfsEffectiveMode(a2) != 1 || (*(_WORD *)(v7 + 104) & 0x208) != 0 )
                goto LABEL_63;
              CallersUserId = *(_DWORD *)(v7 + 92);
              if ( !CallersUserId )
                CallersUserId = NtfsGetCallersUserId(a1);
              LODWORD(v39) = CallersUserId;
              if ( (_DWORD)v35 == CallersUserId )
                goto LABEL_63;
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
                PrimaryToken = SubjectContext.ClientToken;
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              if ( IsAdmin )
              {
LABEL_63:
                v23 = NtfsIterateMft(
                        a1,
                        v12,
                        &v30,
                        0,
                        (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsFindBySidWorker,
                        (__int64)v34);
                v29 = v23;
                v13 = HIDWORD(v34[1]);
                *(_QWORD *)(a2 + 56) = HIDWORD(v34[1]);
                if ( v23 < 0 )
                {
                  if ( (v23 != -1073741789 || !HIDWORD(v34[1])) && v23 != -1073741807 )
                  {
LABEL_76:
                    if ( v28 )
                      NtfsReleaseVcb(v13, v12);
                    if ( P )
                      ExFreePoolWithTag(P, 0);
                    v24 = v29;
                    if ( NtfsStatusDebugFlags && v29 != 294 )
                    {
                      v25 = v29 < 0;
                      if ( !v29 )
                      {
LABEL_92:
                        LOBYTE(v5) = !v25;
LABEL_97:
                        LOBYTE(v6) = 1;
                        NtfsExtendedCompleteRequestInternal(a1, a2, v24, v6, v5);
                        return v24;
                      }
                      if ( (unsigned int)(v29 - 298) > 1
                        && (unsigned int)v29 < 0xFFFFFFED
                        && v29 != -1073741608
                        && v29 != -1073741802
                        && v29 != -1073741807
                        && (unsigned int)(v29 + 2147483643) > 1
                        && v29 != 259 )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, v29, 0x122FD5u);
                      }
                    }
                    v25 = v29 < 0;
                    goto LABEL_92;
                  }
                  v29 = 0;
                }
                *(_QWORD *)(v7 + 184) = v30;
                goto LABEL_76;
              }
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
              {
                v21 = *(_QWORD *)(v12 + 248);
                v22 = *(unsigned __int16 *)(v21 + 6);
                if ( v22 > 0x40 || (v22 & 1) != 0 )
                  LOWORD(v22) = 0;
                *(_QWORD *)&v33 = (unsigned __int16)v22;
                *((_QWORD *)&v33 + 1) = v21 + 32;
                v37 = v33;
                McTemplateU0ppwwdddd_EtwWriteTransfer((unsigned __int16)v22 >> 1, &fsctrl_c12164, KeGetCurrentThread());
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122F93u);
              v29 = -1073741790;
LABEL_75:
              v12 = v40;
              goto LABEL_76;
            }
          }
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1191735;
        goto LABEL_73;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v14 = 1191660;
LABEL_73:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v14);
    }
LABEL_74:
    v29 = -1073741592;
    goto LABEL_75;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    v9 = *(_QWORD *)(v40 + 248);
    v10 = *(_WORD *)(v9 + 6);
    if ( v10 > 0x40u || (v10 & 1) != 0 )
      v10 = 0;
    LODWORD(v27) = v10 >> 1;
    LODWORD(v26) = *(unsigned __int16 *)(v40 + 7936) >> 1;
    McTemplateU0ppwwdd_EtwWriteTransfer(
      v8,
      &fsctrl_c11959,
      KeGetCurrentThread(),
      v40,
      v26,
      *(_QWORD *)(v40 + 7944),
      v27,
      v9 + 32,
      v8,
      *(_DWORD *)(v31 + 4));
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122EC4u);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122EC5u);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
  return 3221225506LL;
}
