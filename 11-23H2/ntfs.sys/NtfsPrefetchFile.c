/*
 * XREFs of NtfsPrefetchFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, _IRP *a2)
{
  int v4; // r14d
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v6; // eax
  int v7; // esi
  _IRP *MasterIrp; // rcx
  unsigned int Options; // edx
  unsigned int v10; // r8d
  int v11; // r8d
  __int64 v12; // r12
  __int64 v13; // rax
  unsigned int v14; // r8d
  char v16; // si
  __int64 v17; // rbx
  PREAD_LIST v18; // rcx
  __int64 v19; // rsi
  bool v20; // zf
  __int64 v21; // r13
  int v22; // eax
  __int64 v23; // rax
  void *v24; // rax
  int v25; // eax
  signed int v26; // ebx
  unsigned __int64 *v27; // r10
  PREAD_LIST v28; // r9
  unsigned __int64 v29; // rbx
  unsigned int NumberOfEntries; // eax
  __int64 v31; // r8
  ULONG v32; // ecx
  __int64 v33; // r13
  NTSTATUS v34; // eax
  NTSTATUS v35; // ebx
  bool v36; // sf
  __int16 v37; // r12
  unsigned __int16 *v38; // r13
  __int64 v39; // rax
  unsigned __int16 v40; // dx
  char v41; // [rsp+70h] [rbp-F8h]
  int v42; // [rsp+74h] [rbp-F4h]
  __int64 v43; // [rsp+78h] [rbp-F0h] BYREF
  PREAD_LIST ReadLists; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v45; // [rsp+88h] [rbp-E0h] BYREF
  int i; // [rsp+90h] [rbp-D8h]
  int v47; // [rsp+94h] [rbp-D4h]
  __int64 v48; // [rsp+98h] [rbp-D0h]
  __int64 v49; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 *v50; // [rsp+A8h] [rbp-C0h]
  unsigned __int64 *v51; // [rsp+B0h] [rbp-B8h]
  __int64 *v52; // [rsp+B8h] [rbp-B0h]
  __int64 v53; // [rsp+C0h] [rbp-A8h]
  _OWORD v54[5]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v55; // [rsp+120h] [rbp-48h]
  __int64 v56; // [rsp+178h] [rbp+10h] BYREF
  __int64 v57; // [rsp+180h] [rbp+18h] BYREF
  unsigned int MdlAddress; // [rsp+188h] [rbp+20h]

  v4 = 0;
  v42 = 0;
  ReadLists = 0LL;
  v45 = 0LL;
  v43 = 0LL;
  v56 = 0LL;
  v48 = 0LL;
  v41 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v45,
         &v57,
         (__int64)&v43,
         (__int64)&v56,
         1);
  v7 = v6;
  if ( !v56 || v6 != 3 && !_bittest16((const signed __int16 *)(v56 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v56 )
      {
        v37 = *(_WORD *)(v56 + 104);
      }
      else
      {
        LOBYTE(v37) = 0;
      }
      v38 = (unsigned __int16 *)(v56 + 16);
      if ( !v56 )
      {
        v38 = 0LL;
      }
      v39 = *(_QWORD *)(v45 + 248);
      v40 = *(_WORD *)(v39 + 6);
      if ( v40 > 0x40u || (v40 & 1) != 0 )
      {
        v40 = 0;
      }
      v53 = v39 + 32;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v38 >> 1,
        &fsctrl_c26000,
        (__int64)KeGetCurrentThread(),
        v7,
        v45,
        *(_WORD *)(v45 + 7952) >> 1,
        *(_QWORD *)(v45 + 7960),
        v40 >> 1,
        v39 + 32,
        *(_QWORD *)(v43 + 176),
        *(_QWORD *)(*(_QWORD *)(v43 + 176) + 8LL),
        *v38 >> 1,
        *((_QWORD *)v38 + 1),
        v37);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1265A0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1265A1u);
    }
    return 3221225506LL;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1265ADu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225507LL;
    }
    v10 = 1205678;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v10);
    return 3221225507LL;
  }
  v11 = *(_DWORD *)&MasterIrp->Type;
  if ( (unsigned int)(*(_DWORD *)&MasterIrp->Type - 1) > 3
    || (v12 = *(unsigned int *)(&MasterIrp->Size + 1), (unsigned int)v12 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1265B9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v14 = 1205690;
    goto LABEL_114;
  }
  if ( (unsigned int)(v11 - 3) <= 1 )
  {
    if ( a2->RequestorMode )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1265CCu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v14 = 1205709;
      goto LABEL_114;
    }
    if ( Options < 8 * (int)v12 + 16 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1265D5u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225507LL;
      }
      v10 = 1205718;
      goto LABEL_28;
    }
    MdlAddress = (unsigned int)MasterIrp->MdlAddress;
    v13 = 16LL;
  }
  else
  {
    if ( Options < 8 * (int)v12 + 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1265E9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225507LL;
      }
      v10 = 1205738;
      goto LABEL_28;
    }
    MdlAddress = 0;
    v13 = 8LL;
  }
  v50 = (unsigned __int64 *)((char *)MasterIrp + v13);
  if ( ((v11 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v7 != 3 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x126609u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v14 = 1205770;
LABEL_114:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      return 3221225485LL;
    }
    v16 = 0;
  }
  else
  {
    if ( v7 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1265FCu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v14 = 1205757;
      goto LABEL_114;
    }
    v16 = 1;
  }
  LOBYTE(v56) = v16;
  if ( !(_DWORD)v12 )
  {
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  v17 = v45;
  NtfsAcquireSharedVcb(a1, v45, 1);
  memset(v54, 0, sizeof(v54));
  v55 = 0LL;
  if ( (*(_DWORD *)(v17 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126626u);
    }
    v42 = -1073741202;
    goto LABEL_50;
  }
  v20 = v16 == 0;
  v19 = v43;
  if ( v20 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v43, 0);
    v41 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(v19 + 176),
            (int *)(*(_QWORD *)(v19 + 176) + 8LL),
            *(unsigned int *)(v19 + 248),
            (PCUNICODE_STRING)(v19 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v54) )
    {
      goto LABEL_93;
    }
    if ( (*(_DWORD *)(v19 + 192) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, v19, *(__int64 *)&v54[0]);
    }
    NtfsCleanupAttributeContext((__int64)v18, v54);
    v22 = *(_DWORD *)(v19 + 720);
    v19 = v43;
    if ( !v22 )
    {
      NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, v43, 0LL, 0);
    }
    if ( !*(_QWORD *)(v19 + 272) )
    {
      v23 = *(_QWORD *)(v19 + 176);
      if ( *(_DWORD *)(v23 + 8) <= 0xBu || (v20 = (*(_DWORD *)(v23 + 4) & 0x20100) == 0, v24 = &unk_1C0074080, !v20) )
      {
        v24 = 0LL;
      }
      NtfsCreateInternalAttributeStream(a1, v19, 1, 0, (__int64)v24, 0LL);
    }
    v21 = v19;
    v49 = v19;
    v48 = v19;
  }
  else
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v43 + 176), v43, 0);
    v41 = 1;
    v21 = *(_QWORD *)(v45 + 48);
    v49 = v21;
    v48 = v21;
  }
  v25 = *(_DWORD *)(v19 + 496);
  if ( (v25 & 0x10000) != 0 )
  {
    v26 = -1073741202;
  }
  else
  {
    v26 = (v25 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  LODWORD(v57) = v26;
  v42 = v26;
  if ( v26 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v26 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v26, 0x12666Fu);
      v19 = v43;
      goto LABEL_93;
    }
LABEL_50:
    v19 = v43;
    goto LABEL_93;
  }
  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8 * v12 + 16, 'fFtN');
  ReadLists->FileObject = *(PFILE_OBJECT *)(v21 + 272);
  ReadLists->NumberOfEntries = 0;
  ReadLists->IsImage = 0;
  v52 = (__int64 *)(v21 + 176);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v21 + 176), v21, 0);
  v47 = v12;
  v27 = v50;
  v51 = v50;
  v28 = ReadLists;
  while ( (_DWORD)v12 )
  {
    v29 = *v27;
    if ( (_BYTE)v56 )
    {
      v29 = ((v29 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v45 + 492)) & 0xFFFFFFFFFFFFF000uLL;
    }
    if ( v29 >= *(_QWORD *)(v21 + 40) )
    {
      LODWORD(v57) = -1073741807;
      v42 = -1073741807;
      v27 = v51;
      LODWORD(v12) = v47;
      v19 = v43;
      v21 = v48;
      v49 = v48;
LABEL_86:
      v28 = ReadLists;
      goto LABEL_87;
    }
    i = 0;
    NumberOfEntries = v28->NumberOfEntries;
    for ( i = NumberOfEntries; NumberOfEntries; i = v31 )
    {
      v31 = NumberOfEntries - 1;
      if ( v28->List[v31].Alignment < v29 )
      {
        break;
      }
      if ( v28->List[v31].Alignment == v29 )
      {
        NumberOfEntries = -1;
        i = -1;
        break;
      }
      --NumberOfEntries;
    }
    if ( NumberOfEntries != -1 )
    {
      v32 = v28->NumberOfEntries;
      v33 = NumberOfEntries;
      if ( NumberOfEntries != v32 )
      {
        memmove(&v28[1].FileObject + NumberOfEntries, &v28->List[NumberOfEntries], 8LL * (v32 - NumberOfEntries));
        v28 = ReadLists;
        v27 = v50;
      }
      ++v28->NumberOfEntries;
      ReadLists->List[v33].Alignment = v29;
      v21 = v49;
      goto LABEL_86;
    }
LABEL_87:
    LODWORD(v12) = v12 - 1;
    v47 = v12;
    v50 = ++v27;
    v51 = v27;
  }
  NtfsReleaseFcbEx(a1, *v52, 0);
  v18 = ReadLists;
  if ( ReadLists->NumberOfEntries )
  {
    ReadLists->List[0].Alignment |= MdlAddress;
    v34 = MmPrefetchPages(1u, &ReadLists);
    v35 = v57;
    if ( !(_DWORD)v57 )
    {
      v35 = v34;
    }
    v42 = v35;
  }
LABEL_93:
  NtfsCleanupAttributeContext((__int64)v18, v54);
  if ( ReadLists )
  {
    ExFreePoolWithTag(ReadLists, 0);
  }
  if ( v41 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v19 + 176), 0);
  }
  NtfsReleaseVcb(a1, v45);
  if ( NtfsStatusDebugFlags )
  {
    v36 = v42 < 0;
    if ( v42 )
    {
      if ( v42 != 294
        && (unsigned int)(v42 - 298) > 1
        && (unsigned int)v42 < 0xFFFFFFED
        && v42 != -1073741802
        && (unsigned int)(v42 + 2147483643) > 1
        && v42 != -1073741807
        && v42 != 259
        && v42 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v42, 0x126729u);
      }
      goto LABEL_108;
    }
  }
  else
  {
LABEL_108:
    v36 = v42 < 0;
  }
  LOBYTE(v4) = !v36;
  NtfsExtendedCompleteRequestInternal(a1, a2, v42, a2 != 0LL, v4);
  return (unsigned int)v42;
}
