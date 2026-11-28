/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C016B180
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcbEx @ 0x1C0037678 (NtfsAcquireSharedVcbEx.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsGatherAllocationInformation @ 0x1C016B718 (NtfsGatherAllocationInformation.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C016B984 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C016BB00 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C016BB6C (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C0189800 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C02A2888 (NtfsQueryFsFullSizeInfoEx.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v6; // esi
  int v7; // edi
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // edi
  __int64 v17; // rdx
  char v18; // cl
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  unsigned int v23; // eax
  unsigned int v24; // esi
  int v25; // edi
  unsigned int v26; // ecx
  unsigned int v27; // r12d
  unsigned int v28; // esi
  int v29; // edi
  int v30; // edi
  int v31; // edi
  __int64 v32; // rsi
  int v33; // edx
  int v34; // edx
  __int64 v35; // r9
  unsigned int v36; // [rsp+30h] [rbp-58h]
  __int64 v37; // [rsp+38h] [rbp-50h] BYREF
  __int64 v38; // [rsp+40h] [rbp-48h]
  __int64 v39; // [rsp+48h] [rbp-40h]
  char v40; // [rsp+98h] [rbp+10h]
  int v41; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v42; // [rsp+A8h] [rbp+20h]

  v40 = 0;
  v38 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v38 + 8);
  v41 = v6;
  v7 = *(_DWORD *)(v38 + 16);
  v8 = *((_QWORD *)a2 + 3);
  v9 = *(_QWORD *)(v38 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v37 = v10;
  v39 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 184);
    v42 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5;
  }
  else
  {
    v11 = 0LL;
    v42 = 0LL;
    v14 = 1;
  }
  if ( v14 == 1 )
  {
    v15 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x240108u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x240109u);
    return v15;
  }
  if ( ((v7 - 3) & 0xFFFFFFFB) != 0 || (v17 = *(_QWORD *)(v10 + 176), (*(_DWORD *)(v17 + 4) & 0x100) != 0) )
  {
    NtfsAcquireSharedVcbEx(a1, v11, 4 * (*(_BYTE *)(a1 + 12) & 1));
    v18 = 1;
    v40 = 1;
  }
  else
  {
    NtfsAcquireSharedFcb(a1, v17, v10, 0);
    v18 = 0;
  }
  if ( !v18 )
  {
    if ( (*(_DWORD *)(v10 + 496) & 0x10000) == 0 )
      goto LABEL_27;
LABEL_24:
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24012Au);
    v36 = -1073741202;
    goto LABEL_72;
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
    goto LABEL_24;
LABEL_27:
  if ( v7 > 7 )
  {
    v29 = v7 - 8;
    if ( !v29 )
    {
      v23 = NtfsQueryFsVolumeObjectIdInfo(a1, v11, v8, &v41);
      goto LABEL_61;
    }
    v30 = v29 - 3;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        if ( v31 == 2 )
        {
          v23 = NtfsQueryFsFullSizeInfoEx(a1, v11, v8, &v41);
          goto LABEL_61;
        }
        goto LABEL_52;
      }
      *(_DWORD *)v8 = *(_DWORD *)(v11 + 6876);
      v24 = v6 - 4;
    }
    else
    {
      *(_OWORD *)v8 = *(_OWORD *)(v11 + 364);
      *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + 380);
      *(_DWORD *)(v8 + 24) = *(_DWORD *)(v11 + 388);
      if ( byte_1C00A8756 )
        *(_DWORD *)(v8 + 4) = *(_DWORD *)(v8 + 12);
      v24 = v6 - 28;
    }
LABEL_38:
    v41 = v24;
    v25 = 0;
    v36 = 0;
    goto LABEL_63;
  }
  if ( v7 == 7 )
  {
    v23 = NtfsQueryFsFullSizeInfo(a1, v11, v8, &v41);
    goto LABEL_61;
  }
  v19 = v7 - 1;
  if ( !v19 )
  {
    *(_QWORD *)v8 = *(_QWORD *)(v11 + 448);
    *(_DWORD *)(v8 + 8) = *(_DWORD *)(*(_QWORD *)(v11 + 248) + 24LL);
    *(_BYTE *)(v8 + 16) = 1;
    v26 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 248) + 6LL);
    if ( v26 > 0x40 || (v26 & 1) != 0 )
      v27 = 0;
    else
      v27 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 248) + 6LL);
    *(_DWORD *)(v8 + 12) = v27;
    v28 = v6 - 18;
    v41 = v28;
    if ( v28 < v27 )
    {
      v25 = -2147483643;
      v27 = v41;
      v28 = v41;
    }
    else
    {
      v25 = 0;
    }
    memmove((void *)(v8 + 18), (const void *)(*(_QWORD *)(v11 + 248) + 32LL), v27);
    v24 = v28 - v27;
    v41 = v24;
    v36 = v25;
    v10 = v37;
    goto LABEL_63;
  }
  v20 = v19 - 2;
  if ( !v20 )
  {
    v37 = 0LL;
    *(_OWORD *)v8 = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    NtfsGatherAllocationInformation(a1, v11, (__int64)&v37);
    *(_DWORD *)(v8 + 16) = *(_DWORD *)(v11 + 356) / *(_DWORD *)(v11 + 364);
    *(_DWORD *)(v8 + 20) = *(_DWORD *)(v11 + 364);
    v24 = v6 - 24;
    goto LABEL_38;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    *(_QWORD *)v8 = 0LL;
    *(_DWORD *)v8 = 7;
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(*(_QWORD *)(v11 + 224) + 52LL);
    v24 = v6 - 8;
    goto LABEL_38;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    v23 = NtfsQueryFsAttributeInfo(v11, v8, &v41);
    goto LABEL_61;
  }
  if ( v22 != 1 )
  {
LABEL_52:
    v25 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x24016Bu);
    v36 = -1073741811;
    goto LABEL_62;
  }
  v23 = NtfsQueryFsControlInfo(a1, v11, v8, &v41);
LABEL_61:
  v25 = v23;
  v36 = v23;
LABEL_62:
  v24 = v41;
LABEL_63:
  *((_QWORD *)a2 + 7) = *(_DWORD *)(v38 + 8) - v24;
  v32 = *(_QWORD *)(a1 + 136);
  if ( a1 != v32 && *(_BYTE *)(a1 + 28) == 3 )
    v32 = a1;
  v33 = *(_DWORD *)(v32 + 20);
  if ( v33 < 0 )
    NtfsRaiseStatusInternal(a1, v33, 0, 0, 0LL);
  if ( v25 < 0 && *(_DWORD *)(v32 + 24) )
    NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v34 = *(_DWORD *)(v32 + 20);
    if ( v34 < 0 )
      NtfsRaiseStatusInternal(a1, v34, 0, 0, 0LL);
  }
LABEL_72:
  if ( v40 )
    NtfsReleaseVcb(a1, v11);
  else
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 176), 0);
  v15 = v36;
  if ( NtfsStatusDebugFlags
    && v36
    && v36 != 294
    && v36 - 298 > 1
    && v36 < 0xFFFFFFED
    && v36 != -1073741802
    && v36 + 2147483643 > 1
    && v36 != -1073741807
    && v36 != 259
    && v36 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v36, 0x24018Bu);
  }
  LOBYTE(v35) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v36, v35, (v36 & 0x80000000) == 0);
  return v15;
}
