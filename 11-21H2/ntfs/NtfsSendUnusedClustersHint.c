/*
 * XREFs of NtfsSendUnusedClustersHint @ 0x1C000D028
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsEvalSmartTrimState @ 0x1C020FDB0 (NtfsEvalSmartTrimState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00297E8 (NtfsFreeMarkUnusedContext.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pidp_EtwWriteTransfer @ 0x1C004B27C (McTemplateU0pidp_EtwWriteTransfer.c)
 *     McTemplateU0pppp_EtwWriteTransfer @ 0x1C004B6EC (McTemplateU0pppp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsSendUnusedClustersHint(_QWORD *a1, LONGLONG a2, unsigned int a3, void **a4, _BYTE *a5)
{
  __int64 v5; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  char *v9; // r13
  char v10; // r14
  _DWORD *v11; // r14
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // edx
  LONGLONG v15; // rdx
  __int64 v16; // r8
  ULONG v17; // edx
  char *v18; // rax
  PVOID v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r14
  _OWORD *v22; // rcx
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  int v25; // ecx
  unsigned int v26; // eax
  _QWORD *v27; // rax
  _QWORD *v28; // rdx
  _OWORD *ActivityIdThread; // rax
  PVOID *v30; // rdx
  int v31; // [rsp+28h] [rbp-70h]
  char v32; // [rsp+40h] [rbp-58h]
  ULONG Index; // [rsp+44h] [rbp-54h] BYREF
  char *v34; // [rsp+48h] [rbp-50h]
  LONGLONG LargeVbn; // [rsp+50h] [rbp-48h] BYREF
  __int64 v36; // [rsp+58h] [rbp-40h]
  __int64 v37; // [rsp+60h] [rbp-38h]
  unsigned int SectorCount; // [rsp+B0h] [rbp+18h]

  SectorCount = a3;
  v5 = (__int64)a4;
  v7 = (__int64)a1;
  v37 = a1[12];
  v8 = v37;
  v9 = 0LL;
  v34 = 0LL;
  v10 = 0;
  v32 = 0;
  if ( !*(_BYTE *)(v37 + 5585) )
  {
    if ( a2 || a3 )
    {
      if ( (a1[2] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0ppd_EtwWriteTransfer((_DWORD)a1, (unsigned int)&delnotify_c232, v37, a2, a3);
        goto LABEL_43;
      }
    }
    else if ( (a1[2] & 0x100000) == 0
           && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c242, v37);
LABEL_43:
      a3 = SectorCount;
    }
    if ( *(_QWORD *)v5 )
    {
      v11 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
    }
    else
    {
      if ( !a3
        || *a5
        || (v18 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList),
            v9 = v18,
            (v34 = v18) == 0LL) )
      {
LABEL_19:
        v10 = v32;
        goto LABEL_58;
      }
      memset(v18, 0, 0x40uLL);
      FsRtlInitializeBaseMcbEx((PBASE_MCB)(v9 + 16), PoolType, 1u);
      v32 = 1;
      v19 = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
      *(_QWORD *)v5 = v19;
      memset(v19, 0, 0x48uLL);
      *(_QWORD *)(*(_QWORD *)v5 + 32LL) = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*(void **)(*(_QWORD *)v5 + 32LL), 0, 0x400uLL);
      *((_DWORD *)v9 + 14) |= 1u;
      *(_QWORD *)(*(_QWORD *)v5 + 24LL) = v9;
      v9 = 0LL;
      v34 = 0LL;
      v21 = *(_QWORD *)v5;
      v22 = *(_OWORD **)(v7 + 112);
      if ( v22 )
      {
        *(_OWORD *)(v21 + 56) = *v22;
        *(_QWORD *)(v21 + 48) = v21 + 56;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL, v20);
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v21 + 56) = *ActivityIdThread;
          *(_QWORD *)(v21 + 48) = v21 + 56;
        }
        else
        {
          *(_QWORD *)(v21 + 48) = 0LL;
        }
      }
      *(_QWORD *)(*(_QWORD *)v5 + 16LL) = v8;
      v11 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
      *v11 = 1024;
      v11[1] = 1;
      v11[2] = 0x80000000;
      v11[5] = 32;
      if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0pppp_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)v5 + 24LL),
          v20,
          v8,
          *(_QWORD *)v5,
          *(_QWORD *)(*(_QWORD *)v5 + 24LL),
          *(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16);
      }
    }
    v12 = v11[5];
    LargeVbn = (LONGLONG)v11 + (unsigned int)(v12 + v11[6]);
    Index = (*v11 - v12) & 0xFFFFFFF0;
    v13 = SectorCount;
    if ( !SectorCount )
    {
      a1 = a5;
      goto LABEL_16;
    }
    if ( a2 )
    {
      a1 = a5;
      if ( !*a5 )
      {
        v36 = SectorCount;
        if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL), a2, a2, SectorCount) >= 0 )
        {
          if ( (*(_DWORD *)(v7 + 16) & 0x100000) != 0
            || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) == 0 )
          {
            goto LABEL_13;
          }
          goto LABEL_50;
        }
        a1 = a5;
      }
      *(_BYTE *)a1 = 1;
      if ( (*(_DWORD *)(v7 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) == 0 )
      {
        goto LABEL_15;
      }
      McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c463, v8);
LABEL_14:
      a1 = a5;
LABEL_15:
      v13 = SectorCount;
LABEL_16:
      v17 = v11[6];
      if ( v17 >= Index || (*(_BYTE *)a1 || !v13) && v17 )
      {
        v23 = *(_QWORD **)(*(_QWORD *)v5 + 24LL);
        v24 = *(_QWORD **)(v8 + 1616);
        if ( *v24 != v8 + 1608 )
          goto LABEL_55;
        *v23 = v8 + 1608;
        v23[1] = v24;
        *v24 = v23;
        *(_QWORD *)(v8 + 1616) = v23;
        *(_QWORD *)(v8 + 312) += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
        *(_QWORD *)(*(_QWORD *)v5 + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
        Index = 0;
        LargeVbn = 0LL;
        FsRtlLookupLastBaseMcbEntryAndIndex(
          (PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL),
          &LargeVbn,
          &LargeVbn,
          &Index);
        *(_DWORD *)(v8 + 1512) += Index;
        v26 = *(_DWORD *)(v8 + 1512);
        if ( *(_DWORD *)(v8 + 9012) < v26 )
          *(_DWORD *)(v8 + 9012) = v26;
        if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0ppp_EtwWriteTransfer(v25, (unsigned int)&delnotify_c546, v8, *(_QWORD *)v5, v7);
        }
        *v11 = 28;
        v27 = *(_QWORD **)v5;
        a1 = (_QWORD *)(v7 + 448);
        v28 = *(_QWORD **)(v7 + 456);
        if ( *v28 != v7 + 448 )
LABEL_55:
          __fastfail(3u);
        *v27 = a1;
        v27[1] = v28;
        *v28 = v27;
        *(_QWORD *)(v7 + 456) = v27;
        *(_QWORD *)v5 = 0LL;
      }
      goto LABEL_19;
    }
    v5 = 0xD300390190LL;
    v36 = 0xD300390190LL;
    NtfsAttachCorruptionSimple(v7, 1, 2050, 3735952, 0, v31);
    NtfsAttachRepairInfoPriv(v7, 0LL, 0LL, 0xD300390190LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 0x390190u);
    NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 3735952LL);
LABEL_50:
    McTemplateU0pidp_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16,
      v14,
      v8,
      a2,
      SectorCount,
      *(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16);
LABEL_13:
    v15 = LargeVbn;
    *(_QWORD *)LargeVbn = a2 << *(_BYTE *)(v8 + 488);
    v16 = v36;
    *(_QWORD *)(v15 + 8) = v36 << *(_BYTE *)(v8 + 488);
    v11[6] += 16;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL) += v16;
    goto LABEL_14;
  }
  a1 = *a4;
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(a1);
    *(_QWORD *)v5 = 0LL;
  }
LABEL_58:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c595, v8);
    }
    if ( v10 )
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v9 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v9);
    v30 = *(PVOID **)v5;
    if ( *(_QWORD *)v5 )
    {
      if ( v30[4] )
      {
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v30[4]);
        v30 = *(PVOID **)v5;
      }
      if ( v30 )
      {
        ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, v30);
        *(_QWORD *)v5 = 0LL;
      }
    }
  }
}
