/*
 * XREFs of NtfsCommonSetEa @ 0x1C0149060
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsMapExistingEas @ 0x1C00F3574 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C00F40C8 (NtfsTelemetryEA.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148FBC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsBuildEaList @ 0x1C01497A4 (NtfsBuildEaList.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  int v5; // eax
  __int64 v6; // r9
  _QWORD *v7; // r13
  __int64 v8; // rax
  __int64 v9; // rbx
  SIZE_T v10; // r12
  _FILE_FULL_EA_INFORMATION *v11; // r15
  char v12; // cl
  unsigned __int16 *v13; // rdx
  unsigned int v14; // r13d
  const void *v15; // rbx
  PFILE_FULL_EA_INFORMATION v16; // rbx
  __int64 NextEntryOffset; // r12
  unsigned int v18; // eax
  int v19; // r9d
  __int64 v20; // r15
  signed int v21; // ebx
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  PVOID v24; // rcx
  unsigned int v25; // ebx
  bool v26; // zf
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  BOOL v30; // [rsp+20h] [rbp-138h]
  NTSTATUS v31; // [rsp+50h] [rbp-108h]
  _DWORD *v32; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+68h] [rbp-F0h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+78h] [rbp-E0h]
  PVOID P; // [rsp+80h] [rbp-D8h]
  unsigned int v37; // [rsp+88h] [rbp-D0h]
  __int64 v38; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-C0h] BYREF
  PVOID v40; // [rsp+A0h] [rbp-B8h]
  PFILE_FULL_EA_INFORMATION i; // [rsp+A8h] [rbp-B0h]
  __int64 v42; // [rsp+B0h] [rbp-A8h]
  __int64 v43; // [rsp+B8h] [rbp-A0h]
  _QWORD v44[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 ErrorOffset; // [rsp+168h] [rbp+10h] BYREF
  int v46; // [rsp+170h] [rbp+18h] BYREF
  __int64 v47; // [rsp+178h] [rbp+20h] BYREF

  ErrorOffset = a2;
  v43 = a2;
  v38 = 0LL;
  v32 = 0LL;
  v47 = 0LL;
  v39 = 0LL;
  P = 0LL;
  v46 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v44, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v42 = v4;
  v5 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)&v38, &v32, (__int64)&v47, (__int64)&v39, 1);
  v7 = (_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v39 && (*(_DWORD *)(v39 + 4) & 2) != 0 && (unsigned int)(v5 - 2) <= 1 )
  {
    v8 = *(_QWORD *)(v39 + 80);
    if ( v8 && *(_QWORD *)(v8 + 56) )
    {
      v25 = -1073741745;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE028Fu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v29 = 918165;
LABEL_79:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v25, v29);
LABEL_80:
      v26 = a2 == 0;
      v30 = 0;
LABEL_67:
      LOBYTE(v6) = !v26;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v25, v6, v30);
      return v25;
    }
    if ( (*(_DWORD *)(v38 + 4) & 0x2000000) != 0 )
    {
      v25 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xE029Fu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v29 = 918176;
      goto LABEL_79;
    }
    if ( (a1[3] & 1) != 0 )
    {
      a1[1] |= 0x10000u;
      v9 = v47;
      NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v32, v47, 8);
      v40 = 0LL;
      v10 = *(unsigned int *)(v4 + 8);
      EaBuffer = 0LL;
      if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE02D2u);
        v31 = -1073741202;
        goto LABEL_58;
      }
      v11 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
      v40 = v11;
      if ( (_DWORD)v10 && *(_BYTE *)(a2 + 64) )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 0x4546744Eu);
        memmove(P, v11, v10);
        v11 = (_FILE_FULL_EA_INFORMATION *)P;
        v40 = P;
      }
      LODWORD(ErrorOffset) = 0;
      v31 = IoCheckEaBufferValidity(v11, v10, (PULONG)&ErrorOffset);
      if ( v31 < 0 )
      {
        *v7 = (unsigned int)ErrorOffset;
        v21 = v31;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v31 < 0xFFFFFFED
          && v31 != -1073741802
          && v31 != -1073741807
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != -1073741608 )
        {
          v23 = 918274;
LABEL_48:
          NtfsStatusTraceAndDebugInternal(0LL, v21, v23);
        }
      }
      else
      {
        if ( NtfsLookupInFileRecord(
               (__int64)a1,
               (__int64)v32,
               v32 + 2,
               0xD0u,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (unsigned __int64)v44) )
        {
          v12 = 1;
          v13 = (unsigned __int16 *)(v44[0] + *(unsigned __int16 *)(v44[0] + 20LL));
        }
        else
        {
          v12 = 0;
          v13 = 0LL;
        }
        if ( !v12 )
        {
          LODWORD(NumberOfBytes[0]) = 0;
          WORD2(NumberOfBytes[0]) = 0;
          NumberOfBytes[1] = 0LL;
          EaBuffer = 0LL;
LABEL_22:
          v19 = (int)v11;
          v20 = v38;
          v21 = NtfsBuildEaList(
                  (unsigned int)&v46,
                  v38,
                  (unsigned int)NumberOfBytes,
                  v19,
                  *(_BYTE *)(v42 + 1) == 4,
                  (__int64)v7,
                  (__int64)&v46);
          v31 = v21;
          if ( v21 < 0 )
            goto LABEL_28;
          if ( (v46 & 6) != 0 && (v32[1] & 0x20100) != 0 )
          {
            v21 = -1073741401;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_34;
            v22 = 918417;
          }
          else
          {
            if ( (v46 & 4) == 0 || (v32[44] & 0x10000000) == 0 )
            {
              NtfsReplaceFileEas((__int64)a1, (__int64)v32, (int *)NumberOfBytes, v46);
              *v7 = 0LL;
              v21 = 0;
              v31 = 0;
              if ( NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryEA(v20, 1);
              goto LABEL_28;
            }
            v21 = -1073740676;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_34;
            v22 = 918428;
          }
          NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
LABEL_34:
          v31 = v21;
          goto LABEL_28;
        }
        i = 0LL;
        LODWORD(v47) = 0;
        v14 = 0;
        v37 = 0;
        LODWORD(NumberOfBytes[0]) = *v13;
        WORD2(NumberOfBytes[0]) = v13[1];
        LODWORD(NumberOfBytes[1]) = *((_DWORD *)v13 + 1);
        v15 = (const void *)NtfsMapExistingEas((__int64)a1, (__int64)v32, (__int64)&Bcb, (int)&NumberOfBytes[1] + 4);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                HIDWORD(NumberOfBytes[1]),
                                                0x4546744Eu);
        memmove(EaBuffer, v15, HIDWORD(NumberOfBytes[1]));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v16 = EaBuffer;
        for ( i = EaBuffer; ; i = v16 )
        {
          NextEntryOffset = v16->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v18 = NextEntryOffset + v14;
          v14 = v18;
          if ( v18 >= HIDWORD(NumberOfBytes[1]) )
            break;
          v37 = v18;
          v16 = (PFILE_FULL_EA_INFORMATION)((char *)v16 + NextEntryOffset);
        }
        v16->NextEntryOffset = 0;
        v31 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), (PULONG)&v47);
        v16->NextEntryOffset = NextEntryOffset;
        if ( v31 >= 0 )
        {
          v7 = (_QWORD *)(a2 + 56);
          goto LABEL_22;
        }
        v21 = v31;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v31 < 0xFFFFFFED
          && v31 != -1073741802
          && v31 != -1073741807
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != -1073741608 )
        {
          v23 = 918373;
          goto LABEL_48;
        }
      }
LABEL_28:
      NtfsCleanupTransaction((__int64)a1, v21, 0);
      if ( v21 >= 0 )
        NtfsUpdateFileTimestampsForChange((__int64)v32, v39, 0x400000);
LABEL_58:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v24 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v24, v44);
      if ( P )
        ExFreePoolWithTag(P, 0);
      v25 = v31;
      if ( NtfsStatusDebugFlags
        && v31
        && v31 != 294
        && (unsigned int)(v31 - 298) > 1
        && (unsigned int)v31 < 0xFFFFFFED
        && v31 != -1073741608
        && v31 != -1073741802
        && v31 != -1073741807
        && (unsigned int)(v31 + 2147483643) > 1
        && v31 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v31, 0xE03EAu);
      }
      v26 = v43 == 0;
      v30 = v31 >= 0;
      goto LABEL_67;
    }
    v25 = NtfsPostRequest(a1, (_IRP *)a2, 1, 0);
    if ( NtfsStatusDebugFlags
      && v25 != 294
      && v25
      && v25 - 298 > 1
      && v25 < 0xFFFFFFED
      && v25 != -1073741608
      && v25 != -1073741802
      && v25 != -1073741807
      && v25 + 2147483643 > 1
      && v25 != 259 )
    {
      v28 = 918187;
      goto LABEL_73;
    }
  }
  else
  {
    v25 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0xE0282u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v28 = 918147;
LABEL_73:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v28);
    }
  }
  return v25;
}
