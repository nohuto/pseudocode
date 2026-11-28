/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C02376F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0pdpwwpidwd_EtwWriteTransfer @ 0x1C0054334 (McTemplateU0pdpwwpidwd_EtwWriteTransfer.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0201EF0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0204490 (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  unsigned __int16 *v4; // r13
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  size_t v14; // rax
  _DWORD *v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // r9
  __int16 v20; // r12
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  int v23; // [rsp+80h] [rbp-78h] BYREF
  int v24; // [rsp+84h] [rbp-74h] BYREF
  int v25; // [rsp+88h] [rbp-70h] BYREF
  __int64 v26; // [rsp+90h] [rbp-68h] BYREF
  __int64 v27; // [rsp+98h] [rbp-60h] BYREF
  _QWORD v28[2]; // [rsp+A0h] [rbp-58h] BYREF
  _QWORD v29[9]; // [rsp+B0h] [rbp-48h] BYREF
  int v30; // [rsp+108h] [rbp+10h] BYREF
  int v31; // [rsp+110h] [rbp+18h] BYREF
  int v32; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0LL;
  v29[0] = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28[0] = 0LL;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)v29, &v27, (__int64)&v26, (__int64)v28, 1);
  v8 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFA) != 0
    || v6 == 7
    || v6 == 2 && *(_DWORD *)(v26 + 248) != 128
    || v6 == 3 && *(_DWORD *)(v26 + 248) != 160
    || v6 == 6 && *(_DWORD *)(v26 + 248) != 160 )
  {
    v9 = v28[0];
    goto LABEL_31;
  }
  v9 = v28[0];
  if ( !v28[0] || *(char *)(v28[0] + 104LL) >= 0 )
  {
LABEL_31:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v9 )
        v20 = *(_WORD *)(v9 + 104);
      else
        LOBYTE(v20) = 0;
      if ( v9 )
        v4 = (unsigned __int16 *)(v9 + 16);
      v21 = *(_QWORD *)(v29[0] + 248LL);
      v22 = *(_WORD *)(v21 + 6);
      if ( v22 > 0x40u || (v22 & 1) != 0 )
        v22 = 0;
      v28[1] = v21 + 32;
      McTemplateU0pdpwwpidwd_EtwWriteTransfer(
        *v4 >> 1,
        v22 >> 1,
        (__int64)KeGetCurrentThread(),
        v8,
        v29[0],
        *(_WORD *)(v29[0] + 7952LL) >> 1,
        *(_QWORD *)(v29[0] + 7960LL),
        v22 >> 1,
        v21 + 32,
        *(_QWORD *)(v26 + 176),
        *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
        *(_DWORD *)(v26 + 248),
        *v4 >> 1,
        *((_QWORD *)v4 + 1),
        v20);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A933u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222964;
    goto LABEL_47;
  }
  v10 = v27;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v27 + 8)) )
  {
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A939u);
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222970;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v14 = *(unsigned int *)(v5 + 8);
  if ( (unsigned int)v14 < 0x24 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A93Fu);
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222976;
    goto LABEL_47;
  }
  v15 = (_DWORD *)*((_QWORD *)a2 + 3);
  memset(v15, 0, v14);
  *v15 = 0;
  NtfsAcquireSharedFcb(a1, v10, 0LL, 0);
  v16 = *(_DWORD *)(v10 + 4);
  if ( (v16 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12A94Fu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1222991LL);
  }
  if ( (v16 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12A954u);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1222996LL);
  }
  NtfsScanFileMetadataUsage(a1, v10, &v30, &v31, &v32, &v23, &v24, &v25);
  v15[2] = v30;
  v15[3] = v31;
  v15[1] = v32;
  v15[4] = v23;
  v15[5] = v24;
  v15[6] = v25;
  KeAcquireGuardedMutex(&stru_1C00A8338);
  v15[7] = dword_1C00A83A0;
  v15[8] = dword_1C00A83A8;
  KeReleaseGuardedMutex(&stru_1C00A8338);
  v17 = *(_DWORD *)(v10 + 16);
  if ( (v17 & 8) != 0 )
  {
    *v15 = 2;
    if ( !v15[8] )
      v15[8] = 1;
  }
  else if ( (v17 & 4) != 0 )
  {
    *v15 = 1;
    if ( !v15[7] )
      v15[7] = 1;
  }
  *((_QWORD *)a2 + 7) = 36LL;
  NtfsReleaseFcbEx(a1, v10, 0);
  LOBYTE(v18) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v18, 1);
  return 0LL;
}
