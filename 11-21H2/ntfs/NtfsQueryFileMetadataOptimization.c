/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C022E6E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pdpwwpidwd_EtwWriteTransfer @ 0x1C00518C4 (McTemplateU0pdpwwpidwd_EtwWriteTransfer.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F73F0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01FAD0C (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  size_t v12; // rax
  _DWORD *v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // r9
  unsigned __int16 *v18; // r12
  __int64 v19; // rsi
  unsigned __int16 v20; // dx
  __int64 v21; // [rsp+80h] [rbp-68h] BYREF
  __int64 v22; // [rsp+88h] [rbp-60h] BYREF
  __int64 v23; // [rsp+90h] [rbp-58h] BYREF
  int v24[2]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-48h] BYREF
  _QWORD v26[8]; // [rsp+A8h] [rbp-40h] BYREF
  int v27; // [rsp+F8h] [rbp+10h] BYREF
  int v28; // [rsp+100h] [rbp+18h] BYREF
  __int64 v29; // [rsp+108h] [rbp+20h] BYREF

  v26[0] = 0LL;
  v23 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v25 = 0LL;
  v27 = 0;
  v28 = 0;
  LODWORD(v29) = 0;
  v21 = 0LL;
  LODWORD(v22) = 0;
  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v26, v24, (__int64)&v23, (__int64)&v25, 1);
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0
    || v5 == 7
    || v5 == 2 && *(_DWORD *)(v23 + 248) != 128
    || v5 == 3 && *(_DWORD *)(v23 + 248) != 160
    || v5 == 6 && *(_DWORD *)(v23 + 248) != 160 )
  {
    v7 = v25;
    goto LABEL_31;
  }
  v7 = v25;
  if ( !v25 || *(char *)(v25 + 104) >= 0 )
  {
LABEL_31:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v7 )
        v27 = *(unsigned __int16 *)(v7 + 104);
      else
        v27 = 0;
      v18 = (unsigned __int16 *)(v7 + 16);
      if ( !v7 )
        v18 = 0LL;
      v19 = *(_QWORD *)(v26[0] + 248LL);
      v20 = *(_WORD *)(v19 + 6);
      if ( v20 > 0x40u || (v20 & 1) != 0 )
        v20 = 0;
      McTemplateU0pdpwwpidwd_EtwWriteTransfer(
        *v18 >> 1,
        v20 >> 1,
        (__int64)KeGetCurrentThread(),
        v5,
        v26[0],
        *(_WORD *)(v26[0] + 7936LL) >> 1,
        *(_QWORD *)(v26[0] + 7944LL),
        v20 >> 1,
        v19 + 32,
        *(_QWORD *)(v23 + 176),
        *(_QWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
        *(_DWORD *)(v23 + 248),
        *v18 >> 1,
        *((_QWORD *)v18 + 1),
        v27);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A980u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1223041;
    goto LABEL_47;
  }
  v8 = *(_QWORD *)v24;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(*(_QWORD *)v24 + 8LL)) )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A986u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1223047;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v12 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v12 < 0x24 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A98Cu);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1223053;
    goto LABEL_47;
  }
  v13 = (_DWORD *)a2[3];
  memset(v13, 0, v12);
  *v13 = 0;
  NtfsAcquireSharedFcb(a1, v8, 0LL, 0);
  v14 = *(_DWORD *)(v8 + 4);
  if ( (v14 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12A99Cu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1223068LL);
  }
  if ( (v14 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12A9A1u);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1223073LL);
  }
  NtfsScanFileMetadataUsage(a1, v8, &v27, &v28, &v29, &v21, (_DWORD *)&v21 + 1, &v22);
  v13[2] = v27;
  v13[3] = v28;
  v13[1] = v29;
  *((_QWORD *)v13 + 2) = v21;
  v13[6] = v22;
  KeAcquireGuardedMutex(&stru_1C00A4350);
  v13[7] = dword_1C00A43B8;
  v13[8] = dword_1C00A43C0;
  KeReleaseGuardedMutex(&stru_1C00A4350);
  v15 = *(_DWORD *)(v8 + 16);
  if ( (v15 & 8) != 0 )
  {
    *v13 = 2;
    if ( !v13[8] )
      v13[8] = 1;
  }
  else if ( (v15 & 4) != 0 )
  {
    *v13 = 1;
    if ( !v13[7] )
      v13[7] = 1;
  }
  a2[7] = 36LL;
  NtfsReleaseFcbEx(a1, v8, 0);
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v16, 1);
  return 0LL;
}
