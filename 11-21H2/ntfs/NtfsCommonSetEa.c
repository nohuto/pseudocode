/*
 * XREFs of NtfsCommonSetEa @ 0x1C010EE20
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildEaList @ 0x1C010F4FC (NtfsBuildEaList.c)
 *     NtfsMapExistingEas @ 0x1C01103F0 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C011B688 (NtfsTelemetryEA.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r13
  unsigned __int16 *v5; // r12
  __int64 v6; // rbx
  int v7; // eax
  int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r15
  SIZE_T v12; // rbx
  _FILE_FULL_EA_INFORMATION *v13; // r15
  char v14; // cl
  unsigned int v15; // r13d
  const void *v16; // rbx
  PFILE_FULL_EA_INFORMATION v17; // rbx
  __int64 NextEntryOffset; // r12
  int v19; // r9d
  __int64 v20; // r15
  signed int v21; // ebx
  __int64 v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  PVOID v25; // rcx
  __int64 v26; // r9
  unsigned int v27; // ebx
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  size_t v31; // [rsp+40h] [rbp-118h]
  NTSTATUS v32; // [rsp+50h] [rbp-108h]
  int v33[2]; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+68h] [rbp-F0h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+78h] [rbp-E0h]
  PVOID P; // [rsp+80h] [rbp-D8h]
  unsigned int v38; // [rsp+88h] [rbp-D0h]
  __int64 v39; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-C0h] BYREF
  PVOID v41; // [rsp+A0h] [rbp-B8h]
  PFILE_FULL_EA_INFORMATION i; // [rsp+A8h] [rbp-B0h]
  __int64 v43; // [rsp+B0h] [rbp-A8h]
  __int64 v44; // [rsp+B8h] [rbp-A0h]
  _QWORD v45[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 ErrorOffset; // [rsp+168h] [rbp+10h] BYREF
  int v47; // [rsp+170h] [rbp+18h] BYREF
  __int64 v48; // [rsp+178h] [rbp+20h] BYREF

  ErrorOffset = a2;
  v4 = a2;
  v43 = a2;
  v39 = 0LL;
  *(_QWORD *)v33 = 0LL;
  v48 = 0LL;
  v40 = 0LL;
  v5 = 0LL;
  P = 0LL;
  v47 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v45, 0, 0x58uLL);
  v6 = *(_QWORD *)(v4 + 184);
  v44 = v6;
  v7 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v6 + 48), (__int64)&v39, v33, (__int64)&v48, (__int64)&v40, 1);
  *(_QWORD *)(v4 + 56) = 0LL;
  *(_DWORD *)(v4 + 48) = 0;
  if ( v40 && (*(_DWORD *)(v40 + 4) & 2) != 0 && (unsigned int)(v7 - 2) <= 1 )
  {
    v10 = *(_QWORD *)(v40 + 80);
    if ( v10 && *(_QWORD *)(v10 + 56) )
    {
      v27 = -1073741745;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE0293u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_74;
      v29 = 918169;
LABEL_73:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v27, v29);
LABEL_74:
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v27, v9, 0);
      return v27;
    }
    if ( (*(_DWORD *)(v39 + 4) & 0x2000000) != 0 )
    {
      v27 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xE02A3u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_74;
      v29 = 918180;
      goto LABEL_73;
    }
    if ( (a1[3] & 1) != 0 )
    {
      a1[1] |= 0x10000u;
      v11 = v48;
      NtfsAcquireFcbWithPaging((__int64)a1, *(__int64 *)v33, v48, 8);
      v41 = 0LL;
      v12 = *(unsigned int *)(v6 + 8);
      EaBuffer = 0LL;
      if ( (*(_DWORD *)(v11 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE02D6u);
        v32 = -1073741202;
        goto LABEL_58;
      }
      v13 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
      v41 = v13;
      if ( (_DWORD)v12 && *(_BYTE *)(a2 + 64) )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v12, 0x4546744Eu);
        memmove(P, v13, v12);
        v13 = (_FILE_FULL_EA_INFORMATION *)P;
        v41 = P;
      }
      LODWORD(ErrorOffset) = 0;
      v32 = IoCheckEaBufferValidity(v13, v12, (PULONG)&ErrorOffset);
      if ( v32 < 0 )
      {
        *(_QWORD *)(a2 + 56) = (unsigned int)ErrorOffset;
        v21 = v32;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v32 >= 0xFFFFFFED
          || v32 == -1073741802
          || v32 == -1073741807
          || (unsigned int)(v32 + 2147483643) <= 1
          || v32 == -1073741608 )
        {
          goto LABEL_28;
        }
        v23 = 918278;
      }
      else
      {
        LODWORD(v31) = 0;
        if ( NtfsLookupInFileRecord(
               (__int64)a1,
               *(__int64 *)v33,
               (_DWORD *)(*(_QWORD *)v33 + 8LL),
               208,
               0LL,
               0LL,
               0,
               0LL,
               v31,
               (__int64)v45) )
        {
          v14 = 1;
          v5 = (unsigned __int16 *)(v45[0] + *(unsigned __int16 *)(v45[0] + 20LL));
        }
        else
        {
          v14 = 0;
        }
        if ( !v14 )
        {
          LODWORD(NumberOfBytes[0]) = 0;
          WORD2(NumberOfBytes[0]) = 0;
          NumberOfBytes[1] = 0LL;
          EaBuffer = 0LL;
          goto LABEL_21;
        }
        i = 0LL;
        LODWORD(v48) = 0;
        v15 = 0;
        v38 = 0;
        LODWORD(NumberOfBytes[0]) = *v5;
        WORD2(NumberOfBytes[0]) = v5[1];
        LODWORD(NumberOfBytes[1]) = *((_DWORD *)v5 + 1);
        v16 = (const void *)NtfsMapExistingEas(a1, *(_QWORD *)v33, &Bcb, (char *)&NumberOfBytes[1] + 4);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                HIDWORD(NumberOfBytes[1]),
                                                0x4546744Eu);
        memmove(EaBuffer, v16, HIDWORD(NumberOfBytes[1]));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v17 = EaBuffer;
        for ( i = EaBuffer; ; i = v17 )
        {
          NextEntryOffset = v17->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v15 += NextEntryOffset;
          if ( v15 >= HIDWORD(NumberOfBytes[1]) )
            break;
          v38 = v15;
          v17 = (PFILE_FULL_EA_INFORMATION)((char *)v17 + NextEntryOffset);
        }
        v17->NextEntryOffset = 0;
        v32 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), (PULONG)&v48);
        v17->NextEntryOffset = NextEntryOffset;
        if ( v32 >= 0 )
        {
LABEL_21:
          v19 = (int)v13;
          v20 = v39;
          v21 = NtfsBuildEaList(
                  (unsigned int)&v47,
                  v39,
                  (unsigned int)NumberOfBytes,
                  v19,
                  *(_BYTE *)(v44 + 1) == 4,
                  a2 + 56,
                  (__int64)&v47);
          v32 = v21;
          if ( v21 >= 0 )
          {
            if ( (v47 & 6) != 0 && (*(_DWORD *)(*(_QWORD *)v33 + 4LL) & 0x20100) != 0 )
            {
              v21 = -1073741401;
              if ( !NtfsStatusDebugFlags )
              {
LABEL_55:
                v32 = v21;
                goto LABEL_28;
              }
              v24 = 918421;
            }
            else
            {
              if ( (v47 & 4) == 0 || (*(_DWORD *)(*(_QWORD *)v33 + 176LL) & 0x10000000) == 0 )
              {
                NtfsReplaceFileEas((int)a1, v33[0]);
                *(_QWORD *)(a2 + 56) = 0LL;
                v21 = 0;
                v32 = 0;
                if ( NtfsTelemetryGuard(0x200u) )
                {
                  LOBYTE(v22) = 1;
                  NtfsTelemetryEA(v20, v22);
                }
                goto LABEL_28;
              }
              v21 = -1073740676;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_55;
              v24 = 918432;
            }
            NtfsStatusTraceAndDebugInternal(0LL, v21, v24);
            goto LABEL_55;
          }
LABEL_28:
          NtfsCleanupTransaction((__int64)a1, v21, 0);
          if ( v21 >= 0 )
            NtfsUpdateFileTimestampsForChange(*(__int64 *)v33, v40, 0x400000);
          v4 = v43;
LABEL_58:
          if ( EaBuffer )
            ExFreePoolWithTag(EaBuffer, 0);
          v25 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsCleanupAttributeContext(v25, v45);
          if ( P )
            ExFreePoolWithTag(P, 0);
          v27 = v32;
          if ( NtfsStatusDebugFlags
            && v32
            && v32 != 294
            && (unsigned int)(v32 - 298) > 1
            && (unsigned int)v32 < 0xFFFFFFED
            && v32 != -1073741608
            && v32 != -1073741802
            && v32 != -1073741807
            && (unsigned int)(v32 + 2147483643) > 1
            && v32 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v32, 0xE03EEu);
          }
          LOBYTE(v26) = v4 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v32, v26, v32 >= 0);
          return v27;
        }
        v21 = v32;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v32 >= 0xFFFFFFED
          || v32 == -1073741802
          || v32 == -1073741807
          || (unsigned int)(v32 + 2147483643) <= 1
          || v32 == -1073741608 )
        {
          goto LABEL_28;
        }
        v23 = 918377;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v21, v23);
      goto LABEL_28;
    }
    LOBYTE(v8) = 1;
    v27 = NtfsPostRequest(a1, a2, v8, 0);
    if ( !NtfsStatusDebugFlags
      || v27 == 294
      || !v27
      || v27 - 298 <= 1
      || v27 >= 0xFFFFFFED
      || v27 == -1073741608
      || v27 == -1073741802
      || v27 == -1073741807
      || v27 + 2147483643 <= 1
      || v27 == 259 )
    {
      return v27;
    }
    v30 = 918191;
LABEL_103:
    NtfsStatusTraceAndDebugInternal(0LL, v27, v30);
    return v27;
  }
  v27 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0xE0286u);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v30 = 918151;
    goto LABEL_103;
  }
  return v27;
}
