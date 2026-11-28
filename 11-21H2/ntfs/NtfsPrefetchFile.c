/*
 * XREFs of NtfsPrefetchFile @ 0x1C010CC60
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C0051A30 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // r14d
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  int v8; // r12d
  unsigned int *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // rax
  unsigned int v15; // r8d
  unsigned __int64 *v17; // r13
  char v18; // r12
  __int64 v19; // rbx
  PREAD_LIST v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // r12
  int v23; // r8d
  __int64 v24; // rax
  int v25; // ecx
  void *v26; // rax
  int v27; // eax
  signed int v28; // ebx
  PREAD_LIST v29; // r9
  unsigned __int64 v30; // rbx
  unsigned int NumberOfEntries; // eax
  __int64 v32; // r8
  ULONG v33; // ecx
  __int64 v34; // r12
  NTSTATUS v35; // eax
  NTSTATUS v36; // ebx
  PREAD_LIST v37; // rcx
  __int64 v38; // r9
  bool v39; // sf
  __int16 v40; // r13
  unsigned __int16 *v41; // r15
  __int64 v42; // rdi
  unsigned __int16 v43; // dx
  size_t v44; // [rsp+40h] [rbp-118h]
  char v45; // [rsp+70h] [rbp-E8h]
  int v46; // [rsp+74h] [rbp-E4h]
  __int64 v47; // [rsp+78h] [rbp-E0h] BYREF
  PREAD_LIST ReadLists; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v49; // [rsp+88h] [rbp-D0h] BYREF
  int i; // [rsp+90h] [rbp-C8h]
  int v51; // [rsp+94h] [rbp-C4h]
  unsigned int v52; // [rsp+98h] [rbp-C0h]
  __int64 v53; // [rsp+A0h] [rbp-B8h]
  __int64 v54; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 *v55; // [rsp+B0h] [rbp-A8h]
  _OWORD v56[5]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v57; // [rsp+110h] [rbp-48h]
  __int64 v59; // [rsp+170h] [rbp+18h] BYREF
  __int64 v60; // [rsp+178h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 0;
  v46 = 0;
  ReadLists = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v59 = 0LL;
  v53 = 0LL;
  v45 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v49, &v60, (__int64)&v47, (__int64)&v59, 1);
  v8 = v6;
  if ( !v59 || v6 != 3 && !_bittest16((const signed __int16 *)(v59 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v59 )
        v40 = *(_WORD *)(v59 + 104);
      else
        LOBYTE(v40) = 0;
      v41 = (unsigned __int16 *)(v59 + 16);
      if ( !v59 )
        v41 = 0LL;
      v42 = *(_QWORD *)(v49 + 248);
      v43 = *(_WORD *)(v42 + 6);
      if ( v43 > 0x40u || (v43 & 1) != 0 )
        v43 = 0;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v41 >> 1,
        &fsctrl_c26089,
        (__int64)KeGetCurrentThread(),
        v6,
        v49,
        *(_WORD *)(v49 + 7936) >> 1,
        *(_QWORD *)(v49 + 7944),
        v43 >> 1,
        v42 + 32,
        *(_QWORD *)(v47 + 176),
        *(_QWORD *)(*(_QWORD *)(v47 + 176) + 8LL),
        *v41 >> 1,
        *((_QWORD *)v41 + 1),
        v40);
      v2 = a2;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1265F9u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1265FAu);
    return 3221225506LL;
  }
  v9 = *(unsigned int **)(v2 + 24);
  v10 = *(_DWORD *)(v5 + 16);
  if ( v10 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126606u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225507LL;
    v11 = 1205767;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v11);
    return 3221225507LL;
  }
  v12 = *v9;
  if ( (unsigned int)(v12 - 1) > 3 || (v13 = v9[1], (unsigned int)v13 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126612u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 1205779;
    goto LABEL_115;
  }
  if ( (unsigned int)(v12 - 3) <= 1 )
  {
    if ( *(_BYTE *)(v2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126625u);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1205798;
      goto LABEL_115;
    }
    if ( v10 < 8 * (int)v13 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12662Eu);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225507LL;
      v11 = 1205807;
      goto LABEL_28;
    }
    v52 = v9[2];
    v14 = 4LL;
  }
  else
  {
    if ( v10 < 8 * (int)v13 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126642u);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225507LL;
      v11 = 1205827;
      goto LABEL_28;
    }
    v52 = 0;
    v14 = 2LL;
  }
  v17 = (unsigned __int64 *)&v9[v14];
  if ( (((_DWORD)v12 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v8 != 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126662u);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1205859;
LABEL_115:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      return 3221225485LL;
    }
    v18 = 0;
  }
  else
  {
    if ( v8 != 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126655u);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1205846;
      goto LABEL_115;
    }
    v18 = 1;
  }
  LOBYTE(v59) = v18;
  if ( !(_DWORD)v13 )
  {
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v7, 1);
    return 0LL;
  }
  LOBYTE(v12) = 1;
  v19 = v49;
  NtfsAcquireSharedVcb(a1, v49, v12);
  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  if ( (*(_DWORD *)(v19 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12667Fu);
    v46 = -1073741202;
    goto LABEL_50;
  }
  v21 = v47;
  if ( v18 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v47 + 176), v47, 0);
    v45 = 1;
    v22 = *(_QWORD *)(v49 + 48);
    v54 = v22;
    v53 = v22;
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v47, 0);
    v45 = 1;
    LODWORD(v44) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v21 + 176),
            (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL),
            *(_DWORD *)(v21 + 248),
            (PCUNICODE_STRING)(v21 + 256),
            0LL,
            0,
            0LL,
            v44,
            (__int64)v56) )
      goto LABEL_94;
    if ( (*(_DWORD *)(v21 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v21, *(__int64 *)&v56[0]);
    NtfsCleanupAttributeContext(v20, v56);
    if ( !*(_DWORD *)(v21 + 720) )
      NtfsUpdateIndexScbFromAttribute(a1);
    if ( !*(_QWORD *)(v21 + 272) )
    {
      v24 = *(_QWORD *)(v21 + 176);
      if ( *(_DWORD *)(v24 + 8) <= 0xBu
        || (v25 = *(_DWORD *)(v24 + 4), (v25 & 0x100) != 0)
        || (v26 = &unk_1C0071330, (v25 & 0x20000) != 0) )
      {
        v26 = 0LL;
      }
      LOBYTE(v23) = 1;
      NtfsCreateInternalAttributeStream(a1, v21, v23, 0, (__int64)v26, 0LL);
    }
    v22 = v21;
    v54 = v21;
    v53 = v21;
  }
  v27 = *(_DWORD *)(v21 + 496);
  if ( (v27 & 0x10000) != 0 )
    v28 = -1073741202;
  else
    v28 = (v27 & 0x1000000) != 0 ? 0xC0000008 : 0;
  LODWORD(v60) = v28;
  v46 = v28;
  if ( v28 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v28 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v28, 0x1266C9u);
      v21 = v47;
      goto LABEL_94;
    }
LABEL_50:
    v21 = v47;
    goto LABEL_94;
  }
  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8 * v13 + 16, 0x6646744Eu);
  ReadLists->FileObject = *(PFILE_OBJECT *)(v22 + 272);
  ReadLists->NumberOfEntries = 0;
  ReadLists->IsImage = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v22 + 176), v22, 0);
  v51 = v13;
  v55 = v17;
  v29 = ReadLists;
  while ( (_DWORD)v13 )
  {
    v30 = *v17;
    if ( (_BYTE)v59 )
      v30 = ((v30 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v49 + 492)) & 0xFFFFFFFFFFFFF000uLL;
    if ( v30 >= *(_QWORD *)(v22 + 40) )
    {
      LODWORD(v60) = -1073741807;
      v46 = -1073741807;
      v17 = v55;
      LODWORD(v13) = v51;
      v21 = v47;
      v22 = v53;
      v54 = v53;
LABEL_87:
      v29 = ReadLists;
      goto LABEL_88;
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
      }
      ++v29->NumberOfEntries;
      ReadLists->List[v34].Alignment = v30;
      v22 = v54;
      goto LABEL_87;
    }
LABEL_88:
    LODWORD(v13) = v13 - 1;
    v51 = v13;
    v55 = ++v17;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 176), 0);
  v20 = ReadLists;
  if ( ReadLists->NumberOfEntries )
  {
    ReadLists->List[0].Alignment |= v52;
    v35 = MmPrefetchPages(1u, &ReadLists);
    v36 = v60;
    if ( !(_DWORD)v60 )
      v36 = v35;
    v46 = v36;
  }
LABEL_94:
  NtfsCleanupAttributeContext(v20, v56);
  v37 = ReadLists;
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 176), 0);
  NtfsReleaseVcb((__int64)v37, v49);
  if ( NtfsStatusDebugFlags )
  {
    v39 = v46 < 0;
    if ( v46 )
    {
      if ( v46 != 294
        && (unsigned int)(v46 - 298) > 1
        && (unsigned int)v46 < 0xFFFFFFED
        && v46 != -1073741802
        && (unsigned int)(v46 + 2147483643) > 1
        && v46 != -1073741807
        && v46 != 259
        && v46 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v46, 0x126783u);
      }
      goto LABEL_109;
    }
  }
  else
  {
LABEL_109:
    v39 = v46 < 0;
  }
  LOBYTE(v4) = !v39;
  LOBYTE(v38) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v46, v38, v4);
  return (unsigned int)v46;
}
