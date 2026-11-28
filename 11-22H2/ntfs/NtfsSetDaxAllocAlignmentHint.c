/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1C023FB5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C004AD5C (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C0220A60 (NtfsGetStorageAtomicityMode.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, _IRP *a2)
{
  _DWORD *v2; // r12
  __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // r13
  int v9; // ecx
  __int64 v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  int v15; // eax
  char v16; // r15
  int v17; // ecx
  char v18; // si
  char v19; // al
  char v20; // al
  __int16 v21; // ax
  __int16 v22; // ax
  __int64 v23; // rcx
  __int64 v24; // r9
  int v26; // edi
  int v27; // [rsp+44h] [rbp-54h] BYREF
  __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h] BYREF
  __int64 v30[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v32; // [rsp+B0h] [rbp+18h] BYREF
  int v33; // [rsp+B8h] [rbp+20h]

  v2 = (_DWORD *)*((_QWORD *)a2 + 3);
  v3 = a1;
  v29 = 0LL;
  v28 = 0LL;
  v30[0] = 0LL;
  v32 = 0LL;
  LOBYTE(a1) = 0;
  v33 = a1;
  v27 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)NtfsDecodeFileObject(v3, *(_QWORD *)(v4 + 48), (__int64)&v29, &v28, (__int64)v30, (__int64)&v32, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B0A0u);
    NtfsRaiseStatusInternal(v3, -1073741811, 0, v28, 1224864LL);
  }
  if ( v5 < 0x10 || (*v2 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000023, 0x12B0ABu);
    NtfsRaiseStatusInternal(v3, -1073741789, 0, v28, 1224875LL);
  }
  v6 = v30[0];
  v7 = *(_DWORD *)(v30[0] + 496);
  if ( (v7 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000189, 0x12B0B5u);
    NtfsRaiseStatusInternal(v3, -1073741431, 0, v28, 1224885LL);
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000123, 0x12B0BAu);
    NtfsRaiseStatusInternal(v3, -1073741533, 0, v28, 1224890LL);
  }
  if ( (v7 & 0x10000) != 0 )
  {
    LODWORD(v32) = -1073741202;
    goto LABEL_80;
  }
  if ( (v7 & 0x1000000) != 0 )
  {
    LODWORD(v32) = -1073741816;
LABEL_80:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, v32, 0x12B0BFu);
    NtfsRaiseStatusInternal(v3, v32, 0, v28, 1224895LL);
  }
  v8 = v29;
  v9 = *(_DWORD *)(v29 + 480);
  if ( (v9 & v2[2]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B0C4u);
    NtfsRaiseStatusInternal(v3, -1073741811, 0, v28, 1224900LL);
  }
  if ( (v9 & *(_DWORD *)(v29 + 552)) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00004A4, 0x12B0CEu);
    NtfsRaiseStatusInternal(v3, -1073740636, 0, v28, 1224910LL);
  }
  if ( !_bittest((const signed __int32 *)(v29 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00004B1, 0x12B0D8u);
    NtfsRaiseStatusInternal(v3, -1073740623, 0, v28, 1224920LL);
  }
  v10 = *(_QWORD *)(v30[0] + 176);
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(v10 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v10 + 4) & 0x100) != 0 && *(_DWORD *)(v10 + 8) != 2
     || (v7 & 0x20) != 0
     || (*(_WORD *)(v30[0] + 444) & 0xC0FF) != 0
     || (*(_DWORD *)(v30[0] + 192) & 8) != 0
     || *(_DWORD *)(v30[0] + 248) != 128
     || *(_DWORD *)(v30[0] + 432))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)(v30[0] + 184) + 24LL), 0x12u)
     || *(_DWORD *)(v10 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00004B2, 0x12B0DCu);
    NtfsRaiseStatusInternal(v3, -1073740622, 0, v28, 1224924LL);
  }
  v11 = v2[1];
  if ( v11 )
  {
    v12 = *(_DWORD *)(v29 + 488);
    if ( v11 < v12 || v11 - v12 > 0x1F || 1LL << v11 != 0x200000 && 1LL << v11 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B0F3u);
      NtfsRaiseStatusInternal(v3, -1073741811, 0, v28, 1224947LL);
    }
  }
  if ( (*v2 & 2) != 0 )
  {
    v13 = v2[4];
    if ( v13 )
    {
      v14 = *(_DWORD *)(v29 + 488);
      if ( v13 < v14 || v13 - v14 > 0x1F || v13 > v11 || 1LL << v13 != 0x200000 && 1LL << v13 != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B10Du);
        NtfsRaiseStatusInternal(v3, -1073741811, 0, v28, 1224973LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx(v3, v30[0], 4);
  v15 = *(_DWORD *)(v6 + 496);
  if ( (v15 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000189, 0x12B121u);
    NtfsRaiseStatusInternal(v3, -1073741431, 0, v28, 1224993LL);
  }
  if ( (v15 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000123, 0x12B126u);
    NtfsRaiseStatusInternal(v3, -1073741533, 0, v28, 1224998LL);
  }
  if ( (v15 & 0x10000) != 0 )
  {
    LODWORD(v32) = -1073741202;
    goto LABEL_105;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    LODWORD(v32) = -1073741816;
LABEL_105:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, v32, 0x12B12Bu);
    NtfsRaiseStatusInternal(v3, v32, 0, v28, 1225003LL);
  }
  LODWORD(v32) = NtfsGetStorageAtomicityMode(v3, &v27);
  if ( (int)v32 < 0 )
  {
    v26 = v32;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v32 < 0xFFFFFFED
      && (_DWORD)v32 != -1073741802
      && (unsigned int)(v32 + 2147483643) > 1
      && (_DWORD)v32 != -1073741807
      && (_DWORD)v32 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v3, v32, 0x12B138u);
    }
    NtfsRaiseStatusInternal(v3, v26, 0, v28, 1225016LL);
  }
  if ( v27 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00004B5, 0x12B13Du);
    NtfsRaiseStatusInternal(v3, -1073740619, 0, v28, 1225021LL);
  }
  if ( !v2[1] )
  {
    v16 = 0;
LABEL_45:
    LOBYTE(v17) = v33;
    goto LABEL_46;
  }
  v16 = *((_BYTE *)v2 + 4) - *(_BYTE *)(v8 + 488);
  if ( !v16 )
    goto LABEL_45;
  v19 = NtfsInitializeAlignedCachedRuns(v3, v8, v16);
  v17 = (unsigned __int8)v33;
  if ( v19 )
    v17 = 1;
  v33 = v17;
LABEL_46:
  if ( (*v2 & 2) != 0 && v2[4] )
    v18 = *((_BYTE *)v2 + 16) - *(_BYTE *)(v8 + 488);
  else
    v18 = v16;
  if ( v18 )
  {
    v20 = NtfsInitializeAlignedCachedRuns(v3, v8, v18);
    LOBYTE(v17) = v33;
    if ( v20 )
      LOBYTE(v17) = 1;
  }
  if ( (_BYTE)v17 )
  {
    NtfsAcquireExclusiveScbEx(v3, *(_QWORD *)(v8 + 72), 0);
    NtfsScanEntireBitmap(v3, v8, 8, 6);
    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 176LL), 0);
  }
  v21 = *(_WORD *)(v6 + 532);
  if ( (*v2 & 1) != 0 )
    v22 = v21 | 1;
  else
    v22 = v21 & 0xFFFE;
  *(_WORD *)(v6 + 532) = v22;
  *(_BYTE *)(v6 + 534) = v16;
  *(_BYTE *)(v6 + 535) = v18;
  *(_QWORD *)(v6 + 536) = *((__int64 *)v2 + 1) >> *(_BYTE *)(v8 + 488);
  NtfsReleaseFcbEx(v3, *(_QWORD *)(v6 + 176), 0);
  if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v23, &fsctrl_c45471, v6, 0);
  }
  LOBYTE(v24) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(v3, a2, 0, v24, 1);
  return 0LL;
}
