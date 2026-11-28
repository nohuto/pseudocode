/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1C0236864
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C00481F0 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C021725C (NtfsGetStorageAtomicityMode.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, __int64 a2)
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
  __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v16; // eax
  char v17; // r15
  int v18; // ecx
  char v19; // r14
  char v20; // al
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // r9
  int v25; // edi
  int v26; // [rsp+44h] [rbp-54h] BYREF
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+50h] [rbp-48h] BYREF
  __int64 v29[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  int v32; // [rsp+B8h] [rbp+20h]

  v2 = *(_DWORD **)(a2 + 24);
  v3 = a1;
  v28 = 0LL;
  v27 = 0LL;
  v29[0] = 0LL;
  v31 = 0LL;
  LOBYTE(a1) = 0;
  v32 = a1;
  v26 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)NtfsDecodeFileObject(v3, *(_QWORD *)(v4 + 48), (__int64)&v28, &v27, (__int64)v29, (__int64)&v31, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B0EDu);
    NtfsRaiseStatusInternal(v3, -1073741811, 0, v27, 1224941LL);
  }
  if ( v5 < 0x10 || (*v2 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000023, 0x12B0F8u);
    NtfsRaiseStatusInternal(v3, -1073741789, 0, v27, 1224952LL);
  }
  v6 = v29[0];
  v7 = *(_DWORD *)(v29[0] + 496);
  if ( (v7 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000189, 0x12B102u);
    NtfsRaiseStatusInternal(v3, -1073741431, 0, v27, 1224962LL);
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000123, 0x12B107u);
    NtfsRaiseStatusInternal(v3, -1073741533, 0, v27, 1224967LL);
  }
  if ( (v7 & 0x10000) != 0 )
  {
    LODWORD(v31) = -1073741202;
    goto LABEL_81;
  }
  if ( (v7 & 0x1000000) != 0 )
  {
    LODWORD(v31) = -1073741816;
LABEL_81:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, v31, 0x12B10Cu);
    NtfsRaiseStatusInternal(v3, v31, 0, v27, 1224972LL);
  }
  v8 = v28;
  v9 = *(_DWORD *)(v28 + 480);
  if ( (v9 & v2[2]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B111u);
    NtfsRaiseStatusInternal(v3, -1073741811, 0, v27, 1224977LL);
  }
  if ( (v9 & *(_DWORD *)(v28 + 552)) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00004A4, 0x12B11Bu);
    NtfsRaiseStatusInternal(v3, -1073740636, 0, v27, 1224987LL);
  }
  if ( !_bittest((const signed __int32 *)(v28 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00004B1, 0x12B125u);
    NtfsRaiseStatusInternal(v3, -1073740623, 0, v27, 1224997LL);
  }
  v10 = *(_QWORD *)(v29[0] + 176);
  if ( !_bittest((const signed __int32 *)(*(_QWORD *)(v10 + 96) + 24LL), 0x12u)
    || (*(_DWORD *)(v10 + 4) & 0x100) != 0 && *(_DWORD *)(v10 + 8) != 2
    || (v7 & 0x20) != 0
    || (v11 = *(_WORD *)(v29[0] + 444), (v11 & 0x80FF) != 0)
    || (v11 & 0x4000) != 0
    || (*(_DWORD *)(v29[0] + 192) & 8) != 0
    || *(_DWORD *)(v29[0] + 248) != 128
    || *(_DWORD *)(v29[0] + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode
      || !_bittest((const signed __int32 *)(*(_QWORD *)(v29[0] + 184) + 24LL), 0x12u)
      || *(_DWORD *)(v10 + 8) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC00004B2, 0x12B129u);
      NtfsRaiseStatusInternal(v3, -1073740622, 0, v27, 1225001LL);
    }
  }
  v12 = v2[1];
  if ( v12 )
  {
    v13 = *(_DWORD *)(v28 + 488);
    if ( v12 < v13 || v12 - v13 > 0x1F || 1LL << v12 != 0x200000 && 1LL << v12 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B140u);
      NtfsRaiseStatusInternal(v3, -1073741811, 0, v27, 1225024LL);
    }
  }
  if ( (*v2 & 2) != 0 )
  {
    v14 = v2[4];
    if ( v14 )
    {
      v15 = *(_DWORD *)(v28 + 488);
      if ( v14 < v15 || v14 - v15 > 0x1F || v14 > v12 || 1LL << v14 != 0x200000 && 1LL << v14 != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12B15Au);
        NtfsRaiseStatusInternal(v3, -1073741811, 0, v27, 1225050LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)v3, v29[0], 4);
  v16 = *(_DWORD *)(v6 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000189, 0x12B16Eu);
    NtfsRaiseStatusInternal(v3, -1073741431, 0, v27, 1225070LL);
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000123, 0x12B173u);
    NtfsRaiseStatusInternal(v3, -1073741533, 0, v27, 1225075LL);
  }
  if ( (v16 & 0x10000) != 0 )
  {
    LODWORD(v31) = -1073741202;
    goto LABEL_106;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    LODWORD(v31) = -1073741816;
LABEL_106:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, v31, 0x12B178u);
    NtfsRaiseStatusInternal(v3, v31, 0, v27, 1225080LL);
  }
  LODWORD(v31) = NtfsGetStorageAtomicityMode(v3, &v26);
  if ( (int)v31 < 0 )
  {
    v25 = v31;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v31 < 0xFFFFFFED
      && (_DWORD)v31 != -1073741802
      && (unsigned int)(v31 + 2147483643) > 1
      && (_DWORD)v31 != -1073741807
      && (_DWORD)v31 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v3, v31, 0x12B185u);
    }
    NtfsRaiseStatusInternal(v3, v25, 0, v27, 1225093LL);
  }
  if ( v26 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00004B5, 0x12B18Au);
    NtfsRaiseStatusInternal(v3, -1073740619, 0, v27, 1225098LL);
  }
  if ( !v2[1] )
  {
    v17 = 0;
LABEL_46:
    LOBYTE(v18) = v32;
    goto LABEL_47;
  }
  v17 = *((_BYTE *)v2 + 4) - *(_BYTE *)(v8 + 488);
  if ( !v17 )
    goto LABEL_46;
  v20 = NtfsInitializeAlignedCachedRuns((_QWORD *)v3, v8, v17);
  v18 = (unsigned __int8)v32;
  if ( v20 )
    v18 = 1;
  v32 = v18;
LABEL_47:
  if ( (*v2 & 2) != 0 && v2[4] )
    v19 = *((_BYTE *)v2 + 16) - *(_BYTE *)(v8 + 488);
  else
    v19 = v17;
  if ( v19 )
  {
    v21 = NtfsInitializeAlignedCachedRuns((_QWORD *)v3, v8, v19);
    LOBYTE(v18) = v32;
    if ( v21 )
      LOBYTE(v18) = 1;
  }
  if ( (_BYTE)v18 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)v3, *(_QWORD *)(v8 + 72), 0);
    NtfsScanEntireBitmap(v3, v8, 8, 6);
    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 176LL), 0);
  }
  if ( (*v2 & 1) != 0 )
    *(_WORD *)(v6 + 532) |= 1u;
  else
    *(_WORD *)(v6 + 532) &= ~1u;
  *(_BYTE *)(v6 + 534) = v17;
  *(_BYTE *)(v6 + 535) = v19;
  *(_QWORD *)(v6 + 536) = *((__int64 *)v2 + 1) >> *(_BYTE *)(v8 + 488);
  NtfsReleaseFcbEx(v3, *(_QWORD *)(v6 + 176), 0);
  if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v22, &fsctrl_c45548, v6, 0);
  }
  LOBYTE(v23) = 1;
  NtfsExtendedCompleteRequestInternal(v3, a2, 0, v23, 1);
  return 0LL;
}
