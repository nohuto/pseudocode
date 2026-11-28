/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00F4530
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsMapExistingEas @ 0x1C00F3574 (NtfsMapExistingEas.c)
 *     NtfsTelemetryEA @ 0x1C00F40C8 (NtfsTelemetryEA.c)
 *     NtfsQueryEaUserEaList @ 0x1C00F4230 (NtfsQueryEaUserEaList.c)
 *     NtfsPrepareQueryEa @ 0x1C00F4CC0 (NtfsPrepareQueryEa.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C016860C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C0224958 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, unsigned __int64 a2)
{
  PVOID PoolWithTag; // rdi
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // r13
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // edi
  unsigned int *v14; // rdx
  char v15; // cl
  char v16; // r8
  char v17; // cl
  size_t v18; // rax
  bool v19; // al
  __int64 v20; // rdx
  __int64 *v21; // rax
  _OWORD *EaUserEaList; // rax
  int *v23; // rcx
  int v24; // ecx
  _OWORD *EaSimpleScan; // rax
  int v26; // eax
  int v27; // r14d
  BOOL v28; // [rsp+20h] [rbp-158h]
  char v29; // [rsp+50h] [rbp-128h]
  char v30; // [rsp+51h] [rbp-127h]
  char v31; // [rsp+53h] [rbp-125h]
  signed int Ea; // [rsp+58h] [rbp-120h]
  unsigned int v33; // [rsp+58h] [rbp-120h]
  unsigned int NumberOfBytes; // [rsp+5Ch] [rbp-11Ch]
  bool NumberOfBytes_4; // [rsp+60h] [rbp-118h]
  PVOID P; // [rsp+68h] [rbp-110h]
  PVOID v37; // [rsp+70h] [rbp-108h] BYREF
  __int64 v38; // [rsp+78h] [rbp-100h] BYREF
  int v39; // [rsp+80h] [rbp-F8h] BYREF
  int v40; // [rsp+84h] [rbp-F4h]
  __int64 v41; // [rsp+88h] [rbp-F0h]
  __int64 v42; // [rsp+90h] [rbp-E8h]
  __int64 *v43; // [rsp+98h] [rbp-E0h]
  __int64 v44; // [rsp+A0h] [rbp-D8h]
  unsigned int *v45[2]; // [rsp+A8h] [rbp-D0h] BYREF
  void *v46; // [rsp+B8h] [rbp-C0h]
  __int64 v47; // [rsp+C0h] [rbp-B8h]
  unsigned int v48; // [rsp+C8h] [rbp-B0h]
  int v49; // [rsp+CCh] [rbp-ACh]
  unsigned int *v50; // [rsp+D0h] [rbp-A8h]
  _QWORD v51[11]; // [rsp+E0h] [rbp-98h] BYREF
  unsigned __int64 HighLimit; // [rsp+188h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+190h] [rbp+18h] BYREF
  __int64 v54; // [rsp+198h] [rbp+20h]

  HighLimit = a2;
  PoolWithTag = 0LL;
  P = 0LL;
  v46 = 0LL;
  v30 = 0;
  v42 = 0LL;
  v37 = 0LL;
  memset(v51, 0, sizeof(v51));
  v29 = 0;
  v44 = 0LL;
  v43 = 0LL;
  v38 = 0LL;
  v54 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v54 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  LowLimit = v6;
  if ( v6 )
  {
    v47 = *(_QWORD *)(v6 + 184);
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 176);
    v41 = v8;
    v9 = *(_DWORD *)(v47 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v10 = *(unsigned __int8 *)(v7 + 88);
    else
      v10 = 5LL;
  }
  else
  {
    v47 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v41 = 0LL;
    v10 = 1LL;
  }
  Ea = NtfsPrepareQueryEa(v7, v10);
  if ( Ea < 0 )
  {
    v12 = Ea;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Ea < 0xFFFFFFED
      && Ea != -1073741802
      && (unsigned int)(Ea + 2147483643) > 1
      && Ea != -1073741807
      && Ea != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Ea, 0xE012Du);
    }
    v28 = 0;
    goto LABEL_19;
  }
  NtfsAcquireSharedFcb(a1, v8, LowLimit, 0);
  if ( (*(_DWORD *)(LowLimit + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE0144u);
    v33 = -1073741202;
    goto LABEL_24;
  }
  v48 = *(_DWORD *)(v54 + 8);
  NumberOfBytes = v48;
  v14 = *(unsigned int **)(v54 + 16);
  v45[0] = v14;
  v50 = v14;
  v40 = *(_DWORD *)(v54 + 32);
  v49 = v40;
  v15 = *(_BYTE *)(v54 + 2);
  v16 = v15 & 1;
  v31 = v15 & 1;
  LOBYTE(LowLimit) = (v15 & 2) != 0;
  v17 = v15 & 4;
  LOBYTE(v54) = v17;
  if ( v48 )
  {
    PoolWithTag = NtfsMapUserBuffer(a2, 16);
    P = PoolWithTag;
    v18 = v48;
    if ( *(_BYTE *)(a2 + 64) )
    {
      v46 = PoolWithTag;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v48, 0x4546744Eu);
      P = PoolWithTag;
      v30 = 1;
      v18 = v48;
    }
    memset(PoolWithTag, 0, v18);
    v17 = v54;
    v14 = v45[0];
    v16 = v31;
  }
  if ( !v14
    && *(_DWORD *)(v7 + 36)
    && !v17
    && !v16
    && (*(_DWORD *)(v8 + 4) & 0x20100) == 0
    && *(_WORD *)(v8 + 34) != *(_WORD *)(v7 + 34) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000053, 0xE0180u);
    v33 = -1073741741;
    goto LABEL_24;
  }
  v29 = 1;
  v39 = 0;
  NumberOfBytes_4 = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v8, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v51) )
  {
    v44 = v51[0] + *(unsigned __int16 *)(v51[0] + 20LL);
    v43 = (__int64 *)v44;
    v19 = *(_DWORD *)(v44 + 4) != 0;
    NumberOfBytes_4 = v19;
  }
  else
  {
    v19 = 0;
  }
  if ( v19 )
  {
    v20 = NtfsMapExistingEas(a1, v8, (__int64)&v37, (int)&v39);
    v42 = v20;
    v19 = NumberOfBytes_4;
  }
  else
  {
    v20 = 0LL;
  }
  if ( v19 )
  {
    v21 = (__int64 *)v44;
  }
  else
  {
    v20 = 0LL;
    v42 = 0LL;
    v38 = 0LL;
    v21 = &v38;
    v43 = &v38;
  }
  if ( v45[0] )
  {
    EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                               (__int64)v45,
                               v20,
                               (__int64)v21,
                               (__int64)PoolWithTag,
                               NumberOfBytes,
                               v45[0],
                               LowLimit);
LABEL_51:
    v23 = (int *)(a2 + 48);
    *(_OWORD *)(a2 + 48) = *EaUserEaList;
    goto LABEL_57;
  }
  if ( (_BYTE)v54 )
  {
    EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                               (unsigned int)v45,
                               v7,
                               v20,
                               (_DWORD)v21,
                               (__int64)PoolWithTag,
                               NumberOfBytes,
                               v40,
                               LowLimit);
    goto LABEL_51;
  }
  v24 = 0;
  if ( !v31 )
    v24 = *(_DWORD *)(v7 + 36);
  EaSimpleScan = (_OWORD *)NtfsQueryEaSimpleScan(
                             (unsigned int)v45,
                             v7,
                             v20,
                             (_DWORD)v21,
                             (__int64)PoolWithTag,
                             NumberOfBytes,
                             LowLimit,
                             v24);
  v23 = (int *)(a2 + 48);
  *(_OWORD *)(a2 + 48) = *EaSimpleScan;
  v26 = *(_DWORD *)(a2 + 48);
  if ( !v26 || v26 == -2147483643 )
    *(_WORD *)(v7 + 34) = *(_WORD *)(v8 + 34);
LABEL_57:
  v27 = *v23;
  v33 = *v23;
  if ( NumberOfBytes && v46 )
    memmove(v46, PoolWithTag, NumberOfBytes);
  if ( v27 < 0 )
    goto LABEL_66;
  if ( (unsigned int)dword_1C00A70B8 > 5 )
  {
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
    {
      NtfsTelemetryEA(v47, 0);
      goto LABEL_66;
    }
    _InterlockedAdd(&dword_1C00A7D04, 1u);
  }
  else
  {
    _InterlockedAdd(&TelemetryGlobalData, 1u);
  }
LABEL_24:
  PoolWithTag = P;
LABEL_66:
  if ( v29 )
  {
    if ( v51[2] )
    {
      CcUnpinData((PVOID)v51[2]);
      v51[2] = 0LL;
    }
    if ( v51[5] )
    {
      CcUnpinData((PVOID)v51[5]);
      v51[5] = 0LL;
    }
    if ( v51[9] )
    {
      CcUnpinData((PVOID)v51[9]);
      v51[9] = 0LL;
    }
  }
  if ( v37 )
  {
    CcUnpinData(v37);
    v37 = 0LL;
  }
  NtfsReleaseFcbEx(a1, v8, 0);
  if ( v30 )
    ExFreePoolWithTag(PoolWithTag, 0);
  v12 = v33;
  if ( NtfsStatusDebugFlags
    && v33
    && v33 != 294
    && v33 - 298 > 1
    && v33 < 0xFFFFFFED
    && v33 != -1073741802
    && v33 + 2147483643 > 1
    && v33 != -1073741807
    && v33 != 259
    && v33 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v33, 0xE0225u);
  }
  v28 = (v33 & 0x80000000) == 0;
LABEL_19:
  LOBYTE(v11) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v12, v11, v28);
  return v12;
}
