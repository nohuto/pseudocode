/*
 * XREFs of NtfsUpdateFileNameInIndex
 * Callers:
 *     NtfsUpdateFileNameInParent
 *     TxfRedoUndoFcbInfoUpdateFile
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     ReadIndexBuffer
 */

__int64 __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *Src,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned __int8 v11; // r12
  __int64 v12; // r9
  unsigned __int64 *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 *v16; // r13
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rdx
  LARGE_INTEGER v24; // rbx
  unsigned int v25; // ebx
  unsigned __int16 v26; // dx
  PVOID *i; // r8
  unsigned __int64 v28; // rdi
  void *v29; // rcx
  _ERESOURCE *v31; // rcx
  __int64 v32; // [rsp+28h] [rbp-250h]
  int v33; // [rsp+50h] [rbp-228h]
  char v34; // [rsp+70h] [rbp-208h]
  __int16 Srcb; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v38; // [rsp+88h] [rbp-1F0h]
  LARGE_INTEGER v39; // [rsp+90h] [rbp-1E8h] BYREF
  PVOID v40; // [rsp+98h] [rbp-1E0h]
  unsigned __int64 *v41; // [rsp+A0h] [rbp-1D8h]
  __int64 v42; // [rsp+A8h] [rbp-1D0h]
  __int64 v43; // [rsp+B0h] [rbp-1C8h]
  __int64 v44[12]; // [rsp+C0h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+120h] [rbp-158h]
  PVOID Bcb[28]; // [rsp+128h] [rbp-150h] BYREF
  __int16 v47; // [rsp+208h] [rbp-70h]
  __int128 v48; // [rsp+20Ah] [rbp-6Eh]
  __int128 v49; // [rsp+21Ah] [rbp-5Eh]
  int v50; // [rsp+22Ah] [rbp-4Eh]
  __int16 v51; // [rsp+22Eh] [rbp-4Ah]

  v43 = a1;
  v38 = a5;
  v40 = *(PVOID *)(a2 + 184);
  v11 = 1;
  v34 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0;
  v51 = 0;
  memset(v44, 0, sizeof(v44));
  P = &Bcb[1];
  v47 = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 660) )
  {
    Bcb[6] = *(PVOID *)(a7 + 8);
    ReadIndexBuffer((_LIST_ENTRY *)a1, a2, *(PVOID *)(a7 + 16), 2LL, 0LL, &Bcb[1]);
    if ( *(PVOID *)(a7 + 8) == Bcb[6] )
    {
      v39 = (LARGE_INTEGER)Bcb[2];
      v40 = Bcb[2];
      Srcb = (__int16)Bcb[2];
      v13 = (unsigned __int64 *)((char *)Bcb[2] + *(unsigned int *)(a7 + 4));
      v41 = v13;
      v14 = *(unsigned int *)(a2 + 720);
      FileOffset.QuadPart = *((_QWORD *)Bcb[2] + 2) << *(_BYTE *)(a2 + 725);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x63000505C3LL,
          v12,
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          329155LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 272), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, &Bcb[1]) )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329169LL);
      }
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
    NtfsReinitializeIndexContext(a1, (__int64)v44);
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v44);
  if ( FindNextIndexEntry((_LIST_ENTRY *)a1, a2, a3, 0LL, 0, (__int64)v44, 0, 0LL) )
  {
    FileOffset = (LARGE_INTEGER)Bcb[25];
    v16 = (unsigned __int64 *)*((_QWORD *)Bcb[25] + 3);
    v41 = v16;
    if ( Bcb[25] == P )
    {
      v42 = 0LL;
      v38 = 0LL;
      v17 = *(_QWORD *)(a2 + 176);
      v18 = *(_QWORD *)(v17 + 96);
      if ( v44[6] )
      {
        v19 = *(unsigned int *)(v44[4] + 16);
      }
      else
      {
        v19 = *(unsigned int *)(v17 + 8);
      }
      v20 = *(unsigned int *)(v18 + 360);
      v39.QuadPart = v19 << *(_BYTE *)(v18 + 492);
      v21 = *(_QWORD *)(v18 + 48);
      if ( v39.QuadPart + v20 > *(_QWORD *)(v21 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x63000505C3LL,
          v18,
          (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL),
          *(_QWORD *)(v21 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(v21 + 176) + 8LL),
          *(_QWORD *)(v21 + 176),
          329155LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v21 + 272), &v39, v20, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&v44[2]) )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329169LL);
      }
      v42 = v44[1];
      v38 = v44[0];
      v22 = *(_QWORD *)(a2 + 176);
      if ( v44[6] )
      {
        v23 = *(unsigned int *)(v44[4] + 16);
      }
      else
      {
        v23 = *(unsigned int *)(v22 + 8);
      }
      NtfsWriteLog(
        a1,
        *((_QWORD *)v40 + 6),
        (void *)v44[2],
        19,
        Src,
        56,
        19,
        v16 + 3,
        56,
        v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL),
        LOWORD(v44[0]) - LOWORD(v44[1]),
        (_WORD)v16 - LOWORD(v44[0]),
        *((_DWORD *)v40 + 90));
      if ( a7 )
      {
        *(_DWORD *)(a7 + 4) = 0;
      }
    }
    else
    {
      v38 = (__int64)Bcb[25];
      v40 = (PVOID)*((_QWORD *)Bcb[25] + 1);
      NtfsPinMappedData(
        a1,
        a2,
        (LARGE_INTEGER)(*((_QWORD *)v40 + 2) << *(_BYTE *)(a2 + 725)),
        *(unsigned int *)(a2 + 720),
        (PVOID *)Bcb[25]);
      v24 = FileOffset;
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
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(v24.QuadPart + 24) - *(_DWORD *)(v24.QuadPart + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v24.QuadPart + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v24.QuadPart + 8) + 16LL);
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
        *(_QWORD *)(a2 + 176) + 8LL,
        0x10F0014060ELL,
        v15,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        v32,
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264),
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        v33,
        (_QWORD *)v38);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F0014060ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x14060Eu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        1312270LL);
    }
    v11 = 0;
    v34 = 0;
  }
LABEL_37:
  if ( (v48 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    LOWORD(v48) = v48 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v49 + 6) )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v49 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v49 + 6) == 1794 )
    {
      v31 = (_ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v49 + 6) + 104LL) + 64LL);
    }
    else
    {
      v31 = *(_ERESOURCE **)(*(_QWORD *)((char *)&v49 + 6) + 8LL);
    }
    ExReleaseResourceLite(v31);
    *(_QWORD *)((char *)&v49 + 6) = 0LL;
    v11 = v34;
  }
  v25 = 0;
  v26 = v47;
  for ( i = (PVOID *)P; v25 < v26; ++v25 )
  {
    v28 = (unsigned __int64)v25 << 6;
    v29 = *(PVOID *)((char *)i + v28);
    if ( v29 )
    {
      CcUnpinData(v29);
      *(_QWORD *)((char *)P + v28) = 0LL;
      v26 = v47;
      i = (PVOID *)P;
    }
  }
  if ( i != &Bcb[1] )
  {
    ExFreePoolWithTag(i, 0);
  }
  if ( v44[2] )
  {
    CcUnpinData((PVOID)v44[2]);
    v44[2] = 0LL;
  }
  if ( v44[5] )
  {
    CcUnpinData((PVOID)v44[5]);
    v44[5] = 0LL;
  }
  if ( v44[9] )
  {
    CcUnpinData((PVOID)v44[9]);
  }
  return v11;
}
