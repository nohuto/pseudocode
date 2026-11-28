/*
 * XREFs of NtfsPrefetchFile @ 0x1C013EC30
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C00544E0 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  int v8; // esi
  int *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  int v12; // r8d
  __int64 v13; // r12
  __int64 v14; // rax
  unsigned int v15; // r8d
  char v17; // si
  __int64 v18; // rbx
  PREAD_LIST v19; // rcx
  __int64 v20; // rsi
  bool v21; // zf
  __int64 v22; // r13
  int v23; // eax
  __int64 v24; // rax
  void *v25; // rax
  int v26; // eax
  signed int v27; // ebx
  unsigned __int64 *v28; // r10
  PREAD_LIST v29; // r9
  unsigned __int64 v30; // rbx
  unsigned int NumberOfEntries; // eax
  __int64 v32; // r8
  ULONG v33; // ecx
  __int64 v34; // r13
  NTSTATUS v35; // eax
  NTSTATUS v36; // ebx
  __int64 v37; // r9
  bool v38; // sf
  __int16 v39; // r12
  unsigned __int16 *v40; // r13
  __int64 v41; // rax
  unsigned __int16 v42; // dx
  char v43; // [rsp+70h] [rbp-F8h]
  int v44; // [rsp+74h] [rbp-F4h]
  __int64 v45; // [rsp+78h] [rbp-F0h] BYREF
  PREAD_LIST ReadLists; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v47; // [rsp+88h] [rbp-E0h] BYREF
  int i; // [rsp+90h] [rbp-D8h]
  int v49; // [rsp+94h] [rbp-D4h]
  __int64 v50; // [rsp+98h] [rbp-D0h]
  __int64 v51; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 *v52; // [rsp+A8h] [rbp-C0h]
  unsigned __int64 *v53; // [rsp+B0h] [rbp-B8h]
  __int64 *v54; // [rsp+B8h] [rbp-B0h]
  __int64 v55; // [rsp+C0h] [rbp-A8h]
  _OWORD v56[5]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v57; // [rsp+120h] [rbp-48h]
  __int64 v58; // [rsp+178h] [rbp+10h] BYREF
  __int64 v59; // [rsp+180h] [rbp+18h] BYREF
  unsigned int v60; // [rsp+188h] [rbp+20h]

  v4 = 0;
  v44 = 0;
  ReadLists = 0LL;
  v47 = 0LL;
  v45 = 0LL;
  v58 = 0LL;
  v50 = 0LL;
  v43 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v47, &v59, (__int64)&v45, (__int64)&v58, 1);
  v8 = v6;
  if ( !v58 || v6 != 3 && !_bittest16((const signed __int16 *)(v58 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      if ( v58 )
        v39 = *(_WORD *)(v58 + 104);
      else
        LOBYTE(v39) = 0;
      v40 = (unsigned __int16 *)(v58 + 16);
      if ( !v58 )
        v40 = 0LL;
      v41 = *(_QWORD *)(v47 + 248);
      v42 = *(_WORD *)(v41 + 6);
      if ( v42 > 0x40u || (v42 & 1) != 0 )
        v42 = 0;
      v55 = v41 + 32;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v40 >> 1,
        &fsctrl_c26000,
        (__int64)KeGetCurrentThread(),
        v8,
        v47,
        *(_WORD *)(v47 + 7952) >> 1,
        *(_QWORD *)(v47 + 7960),
        v42 >> 1,
        v41 + 32,
        *(_QWORD *)(v45 + 176),
        *(_QWORD *)(*(_QWORD *)(v45 + 176) + 8LL),
        *v40 >> 1,
        *((_QWORD *)v40 + 1),
        v39);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1265A0u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1265A1u);
    return 3221225506LL;
  }
  v9 = *(int **)(a2 + 24);
  v10 = *(_DWORD *)(v5 + 16);
  if ( v10 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1265ADu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v11 = 1205678;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v11);
    return 3221225507LL;
  }
  v12 = *v9;
  if ( (unsigned int)(*v9 - 1) > 3 || (v13 = (unsigned int)v9[1], (unsigned int)v13 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1265B9u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 1205690;
    goto LABEL_114;
  }
  if ( (unsigned int)(v12 - 3) <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1265CCu);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1205709;
      goto LABEL_114;
    }
    if ( v10 < 8 * (int)v13 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1265D5u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225507LL;
      v11 = 1205718;
      goto LABEL_28;
    }
    v60 = v9[2];
    v14 = 4LL;
  }
  else
  {
    if ( v10 < 8 * (int)v13 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1265E9u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225507LL;
      v11 = 1205738;
      goto LABEL_28;
    }
    v60 = 0;
    v14 = 2LL;
  }
  v52 = (unsigned __int64 *)&v9[v14];
  if ( ((v12 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v8 != 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126609u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1205770;
LABEL_114:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      return 3221225485LL;
    }
    v17 = 0;
  }
  else
  {
    if ( v8 != 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1265FCu);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1205757;
      goto LABEL_114;
    }
    v17 = 1;
  }
  LOBYTE(v58) = v17;
  if ( !(_DWORD)v13 )
  {
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v7, 1);
    return 0LL;
  }
  v18 = v47;
  NtfsAcquireSharedVcb(a1, v47, 1);
  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  if ( (*(_DWORD *)(v18 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126626u);
    v44 = -1073741202;
    goto LABEL_50;
  }
  v21 = v17 == 0;
  v20 = v45;
  if ( v21 )
  {
    NtfsAcquireExclusiveScbEx(a1, v45, 0);
    v43 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v20 + 176),
            (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL),
            *(_DWORD *)(v20 + 248),
            (PCUNICODE_STRING)(v20 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v56) )
      goto LABEL_93;
    if ( (*(_DWORD *)(v20 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v20, *(__int64 *)&v56[0]);
    NtfsCleanupAttributeContext((__int64)v19, v56);
    v23 = *(_DWORD *)(v20 + 720);
    v20 = v45;
    if ( !v23 )
      NtfsUpdateIndexScbFromAttribute(a1);
    if ( !*(_QWORD *)(v20 + 272) )
    {
      v24 = *(_QWORD *)(v20 + 176);
      if ( *(_DWORD *)(v24 + 8) <= 0xBu || (v21 = (*(_DWORD *)(v24 + 4) & 0x20100) == 0, v25 = &unk_1C0074220, !v21) )
        v25 = 0LL;
      NtfsCreateInternalAttributeStream(a1, v20, 1, 0, (__int64)v25, 0LL);
    }
    v22 = v20;
    v51 = v20;
    v50 = v20;
  }
  else
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v45 + 176), v45, 0);
    v43 = 1;
    v22 = *(_QWORD *)(v47 + 48);
    v51 = v22;
    v50 = v22;
  }
  v26 = *(_DWORD *)(v20 + 496);
  if ( (v26 & 0x10000) != 0 )
    v27 = -1073741202;
  else
    v27 = (v26 & 0x1000000) != 0 ? 0xC0000008 : 0;
  LODWORD(v59) = v27;
  v44 = v27;
  if ( v27 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v27 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v27, 0x12666Fu);
      v20 = v45;
      goto LABEL_93;
    }
LABEL_50:
    v20 = v45;
    goto LABEL_93;
  }
  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8 * v13 + 16, 0x6646744Eu);
  ReadLists->FileObject = *(PFILE_OBJECT *)(v22 + 272);
  ReadLists->NumberOfEntries = 0;
  ReadLists->IsImage = 0;
  v54 = (__int64 *)(v22 + 176);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v22 + 176), v22, 0);
  v49 = v13;
  v28 = v52;
  v53 = v52;
  v29 = ReadLists;
  while ( (_DWORD)v13 )
  {
    v30 = *v28;
    if ( (_BYTE)v58 )
      v30 = ((v30 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v47 + 492)) & 0xFFFFFFFFFFFFF000uLL;
    if ( v30 >= *(_QWORD *)(v22 + 40) )
    {
      LODWORD(v59) = -1073741807;
      v44 = -1073741807;
      v28 = v53;
      LODWORD(v13) = v49;
      v20 = v45;
      v22 = v50;
      v51 = v50;
LABEL_86:
      v29 = ReadLists;
      goto LABEL_87;
    }
    i = 0;
    NumberOfEntries = v29->NumberOfEntries;
    for ( i = NumberOfEntries; NumberOfEntries; i = v32 )
    {
      v32 = NumberOfEntries - 1;
      if ( v29->List[v32].Alignment < v30 )
        break;
      if ( v29->List[v32].Alignment == v30 )
      {
        NumberOfEntries = -1;
        i = -1;
        break;
      }
      --NumberOfEntries;
    }
    if ( NumberOfEntries != -1 )
    {
      v33 = v29->NumberOfEntries;
      v34 = NumberOfEntries;
      if ( NumberOfEntries != v33 )
      {
        memmove(&v29[1].FileObject + NumberOfEntries, &v29->List[NumberOfEntries], 8LL * (v33 - NumberOfEntries));
        v29 = ReadLists;
        v28 = v52;
      }
      ++v29->NumberOfEntries;
      ReadLists->List[v34].Alignment = v30;
      v22 = v51;
      goto LABEL_86;
    }
LABEL_87:
    LODWORD(v13) = v13 - 1;
    v49 = v13;
    v52 = ++v28;
    v53 = v28;
  }
  NtfsReleaseFcbEx(a1, *v54, 0);
  v19 = ReadLists;
  if ( ReadLists->NumberOfEntries )
  {
    ReadLists->List[0].Alignment |= v60;
    v35 = MmPrefetchPages(1u, &ReadLists);
    v36 = v59;
    if ( !(_DWORD)v59 )
      v36 = v35;
    v44 = v36;
  }
LABEL_93:
  NtfsCleanupAttributeContext((__int64)v19, v56);
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v43 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 176), 0);
  NtfsReleaseVcb(a1, v47);
  if ( NtfsStatusDebugFlags )
  {
    v38 = v44 < 0;
    if ( v44 )
    {
      if ( v44 != 294
        && (unsigned int)(v44 - 298) > 1
        && (unsigned int)v44 < 0xFFFFFFED
        && v44 != -1073741802
        && (unsigned int)(v44 + 2147483643) > 1
        && v44 != -1073741807
        && v44 != 259
        && v44 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v44, 0x126729u);
      }
      goto LABEL_108;
    }
  }
  else
  {
LABEL_108:
    v38 = v44 < 0;
  }
  LOBYTE(v4) = !v38;
  LOBYTE(v37) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v44, v37, v4);
  return (unsigned int)v44;
}
