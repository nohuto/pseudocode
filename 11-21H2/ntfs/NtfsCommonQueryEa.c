/*
 * XREFs of NtfsCommonQueryEa @ 0x1C011AC90
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     Feature_4107436349__private_IsEnabled @ 0x1C0037D14 (Feature_4107436349__private_IsEnabled.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsPrepareQueryEa @ 0x1C011B288 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C011B2E4 (NtfsLookupEasOnFile.c)
 *     NtfsQueryEaUserEaList @ 0x1C011B388 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C011B688 (NtfsTelemetryEA.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0156C00 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C021B214 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  PVOID PoolWithTag; // rsi
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // edi
  __int64 v14; // rcx
  size_t v15; // r13
  char v16; // al
  char v17; // dl
  char v18; // al
  size_t v19; // rax
  _OWORD *EaUserEaList; // rax
  int v21; // eax
  int v22; // eax
  int v23; // edi
  __int64 v24; // r9
  size_t Size; // [rsp+38h] [rbp-100h]
  char v26; // [rsp+40h] [rbp-F8h]
  char v27; // [rsp+41h] [rbp-F7h]
  char v28; // [rsp+42h] [rbp-F6h]
  int Ea; // [rsp+44h] [rbp-F4h]
  unsigned int v30; // [rsp+44h] [rbp-F4h]
  PVOID P; // [rsp+48h] [rbp-F0h]
  int v32[2]; // [rsp+50h] [rbp-E8h] BYREF
  int v33[2]; // [rsp+58h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-D0h] BYREF
  int v36; // [rsp+70h] [rbp-C8h]
  __int64 v37; // [rsp+78h] [rbp-C0h]
  int v38[2]; // [rsp+80h] [rbp-B8h] BYREF
  void *v39; // [rsp+90h] [rbp-A8h]
  __int64 v40; // [rsp+98h] [rbp-A0h]
  _BYTE v41[152]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v42; // [rsp+150h] [rbp+18h]
  char v43; // [rsp+150h] [rbp+18h]
  char v44; // [rsp+158h] [rbp+20h]

  v40 = 0LL;
  v4 = 0LL;
  v37 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v39 = 0LL;
  v27 = 0;
  *(_QWORD *)v33 = 0LL;
  Bcb = 0LL;
  memset(v41, 0, 0x58uLL);
  v26 = 0;
  *(_QWORD *)v32 = 0LL;
  v35 = 0LL;
  v42 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v42 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v40 = *(_QWORD *)(v7 + 184);
    v8 = *(_QWORD *)(v6 + 32);
    v4 = *(_QWORD *)(v7 + 176);
    v37 = v4;
    v9 = *(_DWORD *)(v40 + 4);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5LL;
  }
  else
  {
    v8 = 0LL;
    v10 = 1LL;
  }
  Ea = NtfsPrepareQueryEa(v8, v10);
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
      NtfsStatusTraceAndDebugInternal(a1, Ea, 0xE012Eu);
    }
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, Ea, v11, 0);
    return v12;
  }
  NtfsAcquireSharedFcb(a1, v4, v7, 0);
  if ( (*(_DWORD *)(v7 + 496) & 0x10000) == 0 )
  {
    v15 = *(unsigned int *)(v42 + 8);
    *(_QWORD *)v38 = *(_QWORD *)(v42 + 16);
    v14 = *(unsigned int *)(v42 + 32);
    v36 = *(_DWORD *)(v42 + 32);
    v16 = *(_BYTE *)(v42 + 2);
    v17 = v16 & 1;
    v28 = v16 & 1;
    LOBYTE(v14) = (v16 & 2) != 0;
    v43 = v14;
    v18 = v16 & 4;
    v44 = v18;
    if ( (_DWORD)v15 )
    {
      PoolWithTag = NtfsMapUserBuffer(a2, 16);
      P = PoolWithTag;
      v19 = (unsigned int)v15;
      if ( *(_BYTE *)(a2 + 64) )
      {
        v39 = PoolWithTag;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v15, 0x4546744Eu);
        P = PoolWithTag;
        v27 = 1;
        v19 = (unsigned int)v15;
      }
      memset(PoolWithTag, 0, v19);
      v18 = v44;
      v17 = v28;
    }
    if ( !*(_QWORD *)v38
      && *(_DWORD *)(v8 + 36)
      && !v18
      && !v17
      && (*(_DWORD *)(v4 + 4) & 0x20100) == 0
      && *(_WORD *)(v4 + 34) != *(_WORD *)(v8 + 34) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000053, 0xE0181u);
      v30 = -1073741741;
      goto LABEL_24;
    }
    if ( !(unsigned int)Feature_4107436349__private_IsEnabled() )
      *(_WORD *)(v8 + 34) = *(_WORD *)(v4 + 34);
    v26 = 1;
    if ( !(unsigned __int8)NtfsLookupEasOnFile(
                             a1,
                             v4,
                             (unsigned int)v41,
                             (unsigned int)v32,
                             (__int64)v33,
                             (__int64)&Bcb) )
    {
      *(_QWORD *)v33 = 0LL;
      v35 = 0LL;
      *(_QWORD *)v32 = &v35;
    }
    if ( *(_QWORD *)v38 )
    {
      EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                 (unsigned int)v38,
                                 v33[0],
                                 v32[0],
                                 (_DWORD)PoolWithTag,
                                 v15,
                                 *(__int64 *)v38,
                                 v43);
    }
    else
    {
      if ( !v44 )
      {
        v21 = 0;
        if ( !v28 )
          v21 = *(_DWORD *)(v8 + 36);
        LODWORD(Size) = v21;
        *(_OWORD *)(a2 + 48) = *(_OWORD *)NtfsQueryEaSimpleScan(
                                            (int)v38,
                                            v8,
                                            v33[0],
                                            v32[0],
                                            (__int64)PoolWithTag,
                                            v15,
                                            v43,
                                            Size);
        if ( (unsigned int)Feature_4107436349__private_IsEnabled() )
        {
          v22 = *(_DWORD *)(a2 + 48);
          if ( !v22 || v22 == -2147483643 )
            *(_WORD *)(v8 + 34) = *(_WORD *)(v4 + 34);
        }
        goto LABEL_53;
      }
      EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                 v38,
                                 v8,
                                 *(_QWORD *)v33,
                                 *(_QWORD *)v32,
                                 PoolWithTag,
                                 v15,
                                 v36,
                                 v43);
    }
    *(_OWORD *)(a2 + 48) = *EaUserEaList;
LABEL_53:
    v23 = *(_DWORD *)(a2 + 48);
    v30 = v23;
    if ( (_DWORD)v15 && v39 )
      memmove(v39, PoolWithTag, v15);
    if ( v23 >= 0 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryEA(v40, 0LL);
    goto LABEL_59;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE0145u);
  v30 = -1073741202;
LABEL_24:
  PoolWithTag = P;
LABEL_59:
  if ( v26 )
    NtfsCleanupAttributeContext(v14, v41);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, v4, 0);
  if ( v27 )
    ExFreePoolWithTag(PoolWithTag, 0);
  v12 = v30;
  if ( NtfsStatusDebugFlags
    && v30
    && v30 != 294
    && v30 - 298 > 1
    && v30 < 0xFFFFFFED
    && v30 != -1073741802
    && v30 + 2147483643 > 1
    && v30 != -1073741807
    && v30 != 259
    && v30 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v30, 0xE022Du);
  }
  LOBYTE(v24) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v30, v24, (v30 & 0x80000000) == 0);
  return v12;
}
