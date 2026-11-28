/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C0122B10
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *Src,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned __int8 v11; // r12
  int v12; // r9d
  __int64 *v13; // rdi
  __int64 v14; // r8
  int v15; // r9d
  __int64 *v16; // r13
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  LARGE_INTEGER v25; // rbx
  unsigned int v26; // ebx
  unsigned __int16 v27; // dx
  PVOID *i; // r8
  unsigned __int64 v29; // rdi
  void *v30; // rcx
  struct _ERESOURCE *v32; // rcx
  __int64 v33; // [rsp+28h] [rbp-250h]
  int v34; // [rsp+50h] [rbp-228h]
  char v35; // [rsp+70h] [rbp-208h]
  __int16 Srcb; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  LARGE_INTEGER v39; // [rsp+88h] [rbp-1F0h] BYREF
  PVOID v40; // [rsp+90h] [rbp-1E8h]
  PVOID v41; // [rsp+98h] [rbp-1E0h]
  __int64 *v42; // [rsp+A0h] [rbp-1D8h]
  __int64 v43; // [rsp+A8h] [rbp-1D0h]
  __int64 v44; // [rsp+B0h] [rbp-1C8h]
  __int64 v45[12]; // [rsp+C0h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+120h] [rbp-158h]
  PVOID Bcb[28]; // [rsp+128h] [rbp-150h] BYREF
  __int16 v48; // [rsp+208h] [rbp-70h]
  __int128 v49; // [rsp+20Ah] [rbp-6Eh]
  __int128 v50; // [rsp+21Ah] [rbp-5Eh]
  int v51; // [rsp+22Ah] [rbp-4Eh]
  __int16 v52; // [rsp+22Eh] [rbp-4Ah]

  v44 = a1;
  v40 = *(PVOID *)(a2 + 184);
  v11 = 1;
  v35 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0;
  v52 = 0;
  memset(v45, 0, sizeof(v45));
  P = &Bcb[1];
  v48 = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 660) )
  {
    Bcb[6] = *(PVOID *)(a7 + 8);
    ReadIndexBuffer(a1, a2, *(PVOID *)(a7 + 16), 2, 0LL, &Bcb[1]);
    if ( *(PVOID *)(a7 + 8) == Bcb[6] )
    {
      v39 = (LARGE_INTEGER)Bcb[2];
      v40 = Bcb[2];
      Srcb = (__int16)Bcb[2];
      v13 = (__int64 *)((char *)Bcb[2] + *(unsigned int *)(a7 + 4));
      v42 = v13;
      v14 = *(unsigned int *)(a2 + 720);
      FileOffset.QuadPart = *((_QWORD *)Bcb[2] + 2) << *(_BYTE *)(a2 + 725);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, v12, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329155LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, &Bcb[1]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
      NtfsWriteLog(
        a1,
        a2,
        Bcb[1],
        20,
        Src,
        56,
        20,
        v13 + 3,
        56,
        *(_QWORD *)(v39.QuadPart + 16) << *(_BYTE *)(a2 + 725),
        0,
        (_WORD)v13 - Srcb,
        *(_DWORD *)(a2 + 720));
      memmove(v13 + 3, Src, 0x38uLL);
      goto LABEL_37;
    }
    NtfsReinitializeIndexContext(a1, v45);
  }
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v45);
  if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v45, 0, 0LL) )
  {
    FileOffset = (LARGE_INTEGER)Bcb[25];
    v16 = (__int64 *)*((_QWORD *)Bcb[25] + 3);
    v42 = v16;
    if ( Bcb[25] == P )
    {
      v43 = 0LL;
      v41 = 0LL;
      v17 = *(_QWORD *)(a2 + 176);
      v18 = *(_QWORD *)(v17 + 96);
      if ( v45[6] )
        v19 = *(unsigned int *)(v45[4] + 16);
      else
        v19 = *(unsigned int *)(v17 + 8);
      v20 = *(unsigned int *)(v18 + 360);
      v39.QuadPart = v19 << *(_BYTE *)(v18 + 492);
      v21 = *(_QWORD *)(v18 + 48);
      if ( v39.QuadPart + v20 > *(_QWORD *)(v21 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, v15, *(_QWORD *)(v21 + 176) + 8LL, *(_QWORD *)(v21 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v21 + 176) + 8, *(_QWORD *)(v21 + 176), 329155LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v21 + 272), &v39, v20, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&v45[2]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
      v43 = v45[1];
      v41 = (PVOID)v45[0];
      v22 = *(_QWORD *)(a2 + 176);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
      if ( v45[6] )
        v24 = *(unsigned int *)(v45[4] + 16);
      else
        v24 = *(unsigned int *)(v22 + 8);
      NtfsWriteLog(
        a1,
        *((_QWORD *)v40 + 6),
        (void *)v45[2],
        19,
        Src,
        56,
        19,
        v16 + 3,
        56,
        v24 << v23,
        LOWORD(v45[0]) - LOWORD(v45[1]),
        (_WORD)v16 - LOWORD(v45[0]),
        *((_DWORD *)v40 + 90));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v41 = Bcb[25];
      v40 = (PVOID)*((_QWORD *)Bcb[25] + 1);
      NtfsPinMappedData(
        a1,
        a2,
        (LARGE_INTEGER)(*((_QWORD *)v40 + 2) << *(_BYTE *)(a2 + 725)),
        *(_DWORD *)(a2 + 720),
        (PVOID *)Bcb[25]);
      v25 = FileOffset;
      NtfsWriteLog(
        a1,
        a2,
        *(void **)FileOffset.QuadPart,
        20,
        Src,
        56,
        20,
        v16 + 3,
        56,
        *((_QWORD *)v40 + 2) << *(_BYTE *)(a2 + 725),
        0,
        *(_WORD *)(FileOffset.QuadPart + 24) - (_WORD)v40,
        *(_DWORD *)(a2 + 720));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 660);
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(v25.QuadPart + 24) - *(_DWORD *)(v25.QuadPart + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v25.QuadPart + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v25.QuadPart + 8) + 16LL);
      }
    }
    memmove(v16 + 3, Src, 0x38uLL);
  }
  else
  {
    if ( !a6 )
    {
      NtfsAttachCorruption_Connect(
        a1,
        *(_DWORD *)(a2 + 176) + 8,
        1312252,
        v15,
        *(_QWORD *)(a2 + 176) + 8LL,
        v33,
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264),
        *(_QWORD *)(a2 + 176) + 8LL,
        v34,
        a5);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F001405FCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1405FCu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1312252LL);
    }
    v11 = 0;
    v35 = 0;
  }
LABEL_37:
  if ( (v49 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    LOWORD(v49) = v49 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v50 + 6) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v50 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v50 + 6) == 1794 )
      v32 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v50 + 6) + 104LL) + 64LL);
    else
      v32 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v50 + 6) + 8LL);
    ExReleaseResourceLite(v32);
    *(_QWORD *)((char *)&v50 + 6) = 0LL;
    v11 = v35;
  }
  v26 = 0;
  v27 = v48;
  for ( i = (PVOID *)P; v26 < v27; ++v26 )
  {
    v29 = (unsigned __int64)v26 << 6;
    v30 = *(PVOID *)((char *)i + v29);
    if ( v30 )
    {
      CcUnpinData(v30);
      *(_QWORD *)((char *)P + v29) = 0LL;
      v27 = v48;
      i = (PVOID *)P;
    }
  }
  if ( i != &Bcb[1] )
    ExFreePoolWithTag(i, 0);
  if ( v45[2] )
  {
    CcUnpinData((PVOID)v45[2]);
    v45[2] = 0LL;
  }
  if ( v45[5] )
  {
    CcUnpinData((PVOID)v45[5]);
    v45[5] = 0LL;
  }
  if ( v45[9] )
    CcUnpinData((PVOID)v45[9]);
  return v11;
}
