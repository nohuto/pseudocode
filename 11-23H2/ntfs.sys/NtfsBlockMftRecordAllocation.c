/*
 * XREFs of NtfsBlockMftRecordAllocation
 * Callers:
 *     NtfsTryOpenFcb
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddDeallocatedRecords
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsFreeBitmapBuffer
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 *     NtfsUpdateScbFromAttribute
 */

char __fastcall NtfsBlockMftRecordAllocation(_LIST_ENTRY *a1, __int64 *a2, unsigned int a3)
{
  char v6; // di
  __int64 v7; // r13
  __int64 v8; // r12
  int v10; // r15d
  char v11; // al
  __int64 v12; // rcx
  char v13; // r9
  __int64 v14; // r15
  unsigned int v15; // edi
  ULONG v16; // esi
  unsigned int v17; // ebx
  char v18; // bl
  _LIST_ENTRY *v19; // rsi
  _LIST_ENTRY *i; // rax
  _QWORD *p_Flink; // rdi
  _QWORD *v22; // rcx
  _LIST_ENTRY *v23; // rax
  _LIST_ENTRY *Blink; // rcx
  unsigned int v25; // eax
  unsigned __int64 v26; // r15
  _LIST_ENTRY *PoolWithTag; // r12
  _QWORD *v28; // rcx
  PVOID *v29; // rax
  _QWORD *v30; // rdx
  PVOID *v31; // rcx
  __int64 v32; // r13
  _LIST_ENTRY *v33; // rax
  _LIST_ENTRY *v34; // rax
  _LIST_ENTRY *v35; // rdx
  int v36; // eax
  __int64 v37; // rcx
  char v38; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+78h] [rbp-A0h]
  int v43[38]; // [rsp+80h] [rbp-98h] BYREF
  ULONG v44; // [rsp+128h] [rbp+10h]
  int v46; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  memset(v43, 0, 0x58uLL);
  v6 = 0;
  v7 = *a2;
  v8 = *(_QWORD *)(*a2 + 184);
  v42 = v8;
  if ( v7 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
  {
    return 0;
  }
  BitMapBuffer = 0LL;
  v10 = *((_DWORD *)a2 + 7);
  v44 = *((_DWORD *)a2 + 9);
  v46 = *((_DWORD *)a2 + 8);
  if ( !a2[1] || !*(_BYTE *)(v7 + 696) )
  {
    v11 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL),
            (int *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL) + 8LL),
            176LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v43);
    v13 = 0;
    if ( !v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x1A500043142LL,
        0LL,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1A500043142LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x43142u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL),
        274754LL);
    }
    if ( !a2[1] && *(_BYTE *)(*(_QWORD *)v43 + 8LL) )
    {
      NtfsUninitializeRecordAllocation(a2);
    }
    if ( *(_BYTE *)(v7 + 696) == v13 )
    {
      NtfsInitializeRecordAllocation(a1, v7, (__int64 *)v43, v10, v46, v44, (__int64)a2);
    }
    NtfsCleanupAttributeContext(v12, v43);
  }
  v14 = a2[1];
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 192) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, a2[1], 0LL);
    }
    if ( !*(_QWORD *)(v14 + 272) )
    {
      NtfsCreateInternalAttributeStream((__int64)a1, v14, 0, 0, (__int64)L"$&", 0LL);
    }
    v15 = (a3 >> 3) & 0x1FFFF000;
    v16 = a3 & 0x7FFF;
    v17 = (*((_DWORD *)a2 + 4) >> 3) - v15;
    if ( v17 > 0x1000 )
    {
      v17 = 4096;
    }
    NtfsPinStream((__int64)a1, v14, (LARGE_INTEGER)v15, v17, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
    v18 = 1;
    v6 = NtfsAddDeallocatedRecords(v8, v7, v15, 1, (__int64)&BitMapHeader);
    v38 = v6;
    if ( !RtlAreBitsSet(&BitMapHeader, v16, 1u) )
    {
      if ( v6 )
      {
        NtfsFreeBitmapBuffer((__int64)a1, (__int64)&BitMapHeader);
        v38 = 0;
      }
      v19 = a1 + 10;
      for ( i = a1[10].Flink; ; i = i->Flink )
      {
        p_Flink = 0LL;
        if ( i == v19 )
        {
          break;
        }
        p_Flink = &i[-1].Flink;
        if ( i[1].Flink == (_LIST_ENTRY *)v7 )
        {
          break;
        }
      }
      if ( !p_Flink )
      {
        p_Flink = ExAllocateFromPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
        v22 = *(_QWORD **)(v7 + 568);
        if ( *v22 != v7 + 560 )
        {
          goto LABEL_51;
        }
        *p_Flink = v7 + 560;
        p_Flink[1] = v22;
        *v22 = p_Flink;
        *(_QWORD *)(v7 + 568) = p_Flink;
        v23 = (_LIST_ENTRY *)(p_Flink + 2);
        Blink = a1[10].Blink;
        if ( Blink->Flink != v19 )
        {
          goto LABEL_51;
        }
        v23->Flink = v19;
        p_Flink[3] = Blink;
        Blink->Flink = v23;
        a1[10].Blink = v23;
        p_Flink[4] = v7;
        *((_DWORD *)p_Flink + 10) = 32;
        *((_DWORD *)p_Flink + 11) = 0;
      }
      v25 = *((_DWORD *)p_Flink + 10);
      if ( *((_DWORD *)p_Flink + 11) != v25 )
      {
LABEL_47:
        *((_DWORD *)p_Flink + (unsigned int)(*((_DWORD *)p_Flink + 11))++ + 12) = a3;
        v36 = *(_DWORD *)(v8 + 5288);
        if ( (v36 & 1) != 0 )
        {
          v37 = *(_QWORD *)(v8 + 48);
          if ( a3 == *(_DWORD *)(v37 + 688) )
          {
            *(_DWORD *)(v8 + 5288) = v36 & 0xFFFFFFFE;
            *(_DWORD *)(v37 + 688) = 0;
          }
        }
        v6 = v38;
        goto LABEL_59;
      }
      v26 = 8LL * v25;
      if ( v26 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x43216u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      if ( (int)v26 + 48 < (unsigned int)v26 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x4321Au);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      PoolWithTag = (_LIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v26 + 48), 'BFtN');
      memset(PoolWithTag, 0, (unsigned int)(v26 + 48));
      memmove(PoolWithTag, p_Flink, ((unsigned int)v26 >> 1) + 48);
      LODWORD(PoolWithTag[2].Blink) = 2 * *((_DWORD *)p_Flink + 10);
      v28 = (_QWORD *)*p_Flink;
      v29 = (PVOID *)p_Flink[1];
      if ( *(_QWORD **)(*p_Flink + 8LL) == p_Flink && *v29 == p_Flink )
      {
        *v29 = v28;
        v28[1] = v29;
        v30 = (_QWORD *)p_Flink[2];
        v31 = (PVOID *)p_Flink[3];
        if ( (_QWORD *)v30[1] == p_Flink + 2 && *v31 == p_Flink + 2 )
        {
          *v31 = v30;
          v30[1] = v31;
          v32 = v7 + 560;
          v33 = *(_LIST_ENTRY **)(v32 + 8);
          if ( v33->Flink == (_LIST_ENTRY *)v32 )
          {
            PoolWithTag->Flink = (_LIST_ENTRY *)v32;
            PoolWithTag->Blink = v33;
            v33->Flink = PoolWithTag;
            *(_QWORD *)(v32 + 8) = PoolWithTag;
            v34 = PoolWithTag + 1;
            v35 = a1[10].Blink;
            if ( v35->Flink == v19 )
            {
              v34->Flink = v19;
              PoolWithTag[1].Blink = v35;
              v35->Flink = v34;
              a1[10].Blink = v34;
              if ( *((_DWORD *)p_Flink + 10) == 32 )
              {
                ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, p_Flink);
              }
              else
              {
                ExFreePoolWithTag(p_Flink, 0);
              }
              p_Flink = &PoolWithTag->Flink;
              v8 = v42;
              v18 = 1;
              goto LABEL_47;
            }
          }
        }
      }
LABEL_51:
      __fastfail(3u);
    }
  }
  v18 = 0;
LABEL_59:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
  {
    NtfsFreeBitmapBuffer((__int64)a1, (__int64)&BitMapHeader);
  }
  return v18;
}
