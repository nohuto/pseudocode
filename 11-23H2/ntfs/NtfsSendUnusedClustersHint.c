/*
 * XREFs of NtfsSendUnusedClustersHint @ 0x1C001D4C0
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219174 (NtfsEvalSmartTrimState.c)
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C0002B0C (NtfsFreeMarkUnusedContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0048810 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A758 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pidp_EtwWriteTransfer @ 0x1C004E154 (McTemplateU0pidp_EtwWriteTransfer.c)
 *     McTemplateU0pppp_EtwWriteTransfer @ 0x1C004E5C4 (McTemplateU0pppp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsSendUnusedClustersHint(_QWORD *a1, LONGLONG a2, unsigned int a3, PVOID *a4, _BYTE *a5)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  char *v9; // r13
  char v10; // r14
  _DWORD *v11; // r14
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // edx
  LONGLONG v15; // rdx
  ULONG v16; // edx
  char *v17; // rax
  PVOID v18; // rax
  int v19; // edx
  char *v20; // r14
  _OWORD *v21; // rcx
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  int v24; // ecx
  ULONG v25; // edx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx
  _OWORD *ActivityIdThread; // rax
  void *v29; // rdx
  int v30; // [rsp+28h] [rbp-70h]
  char v31; // [rsp+40h] [rbp-58h]
  ULONG Index; // [rsp+44h] [rbp-54h] BYREF
  char *v33; // [rsp+48h] [rbp-50h]
  LONGLONG LargeVbn; // [rsp+50h] [rbp-48h] BYREF
  __int64 v35; // [rsp+58h] [rbp-40h]
  __int64 v36; // [rsp+60h] [rbp-38h]
  unsigned int SectorCount; // [rsp+B0h] [rbp+18h]

  SectorCount = a3;
  v7 = (__int64)a1;
  v36 = a1[12];
  v8 = v36;
  v9 = 0LL;
  v33 = 0LL;
  v10 = 0;
  v31 = 0;
  if ( !*(_BYTE *)(v36 + 5601) )
  {
    if ( a2 || a3 )
    {
      if ( (a1[2] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
      {
        McTemplateU0ppd_EtwWriteTransfer((_DWORD)a1, (unsigned int)&delnotify_c232, v36, a2, a3);
        goto LABEL_44;
      }
    }
    else if ( (a1[2] & 0x100000) == 0
           && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c242, v36);
LABEL_44:
      a3 = SectorCount;
    }
    if ( *a4 )
    {
      v11 = (_DWORD *)*((_QWORD *)*a4 + 4);
    }
    else
    {
      if ( !a3
        || *a5
        || (v17 = (char *)ExAllocateFromPagedLookasideList(&NtfsDeallocatedClustersLookasideList),
            v9 = v17,
            (v33 = v17) == 0LL) )
      {
LABEL_20:
        v10 = v31;
        goto LABEL_58;
      }
      memset(v17, 0, 0x40uLL);
      FsRtlInitializeBaseMcbEx((PBASE_MCB)(v9 + 16), PoolType, 1u);
      v31 = 1;
      v18 = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
      *a4 = v18;
      memset(v18, 0, 0x48uLL);
      *((_QWORD *)*a4 + 4) = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*((void **)*a4 + 4), 0, 0x400uLL);
      *((_DWORD *)v9 + 14) |= 1u;
      *((_QWORD *)*a4 + 3) = v9;
      v9 = 0LL;
      v33 = 0LL;
      v20 = (char *)*a4;
      v21 = *(_OWORD **)(v7 + 112);
      if ( v21 )
      {
        *(_OWORD *)(v20 + 56) = *v21;
        *((_QWORD *)v20 + 6) = v20 + 56;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v20 + 56) = *ActivityIdThread;
          *((_QWORD *)v20 + 6) = v20 + 56;
        }
        else
        {
          *((_QWORD *)v20 + 6) = 0LL;
        }
      }
      *((_QWORD *)*a4 + 2) = v8;
      v11 = (_DWORD *)*((_QWORD *)*a4 + 4);
      *v11 = 1024;
      v11[1] = 1;
      v11[2] = 0x80000000;
      v11[5] = 32;
      if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
      {
        McTemplateU0pppp_EtwWriteTransfer(
          *((_QWORD *)*a4 + 3),
          v19,
          v8,
          (unsigned int)*a4,
          *((_QWORD *)*a4 + 3),
          *((_QWORD *)*a4 + 3) + 16);
      }
    }
    v12 = v11[5];
    LargeVbn = (LONGLONG)v11 + (unsigned int)(v12 + v11[6]);
    Index = (*v11 - v12) & 0xFFFFFFF0;
    v13 = SectorCount;
    if ( !SectorCount )
    {
      a1 = a5;
      goto LABEL_17;
    }
    if ( !a2 )
    {
      v35 = 0xD300390190LL;
      NtfsAttachCorruptionSimple(v7, 1, 2050, 3735952, 0, v30);
      NtfsAttachRepairInfoPriv(v7, 0LL, 0LL, 0xD300390190LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 0x390190u);
      NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 3735952LL);
    }
    a1 = a5;
    if ( !*a5 )
    {
      v35 = SectorCount;
      if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), a2, a2, SectorCount) >= 0 )
      {
        if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
        {
          McTemplateU0pidp_EtwWriteTransfer(
            *((_QWORD *)*a4 + 3) + 16,
            v14,
            v8,
            a2,
            SectorCount,
            *((_QWORD *)*a4 + 3) + 16);
        }
        v15 = LargeVbn;
        *(_QWORD *)LargeVbn = a2 << *(_BYTE *)(v8 + 488);
        *(_QWORD *)(v15 + 8) = v35 << *(_BYTE *)(v8 + 488);
        v11[6] += 16;
        *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL) += v35;
        goto LABEL_15;
      }
      a1 = a5;
    }
    *(_BYTE *)a1 = 1;
    if ( (*(_DWORD *)(v7 + 16) & 0x100000) != 0
      || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) == 0 )
    {
      goto LABEL_16;
    }
    McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c463, v8, *((_QWORD *)*a4 + 3) + 16LL);
LABEL_15:
    a1 = a5;
LABEL_16:
    v13 = SectorCount;
LABEL_17:
    v16 = v11[6];
    if ( v16 >= Index || (*(_BYTE *)a1 || !v13) && v16 )
    {
      v22 = (_QWORD *)*((_QWORD *)*a4 + 3);
      v23 = *(_QWORD **)(v8 + 1616);
      if ( *v23 != v8 + 1608 )
        goto LABEL_55;
      *v22 = v8 + 1608;
      v22[1] = v23;
      *v23 = v22;
      *(_QWORD *)(v8 + 1616) = v22;
      *(_QWORD *)(v8 + 312) += *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
      *((_QWORD *)*a4 + 5) = *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
      Index = 0;
      LargeVbn = 0LL;
      FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), &LargeVbn, &LargeVbn, &Index);
      v25 = *(_DWORD *)(v8 + 1512) + Index;
      *(_DWORD *)(v8 + 1512) = v25;
      if ( *(_DWORD *)(v8 + 9036) < v25 )
        *(_DWORD *)(v8 + 9036) = v25;
      if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v24, (unsigned int)&delnotify_c546, v8, (unsigned int)*a4, v7);
      }
      *v11 = 28;
      v26 = *a4;
      a1 = (_QWORD *)(v7 + 456);
      v27 = *(_QWORD **)(v7 + 464);
      if ( *v27 != v7 + 456 )
LABEL_55:
        __fastfail(3u);
      *v26 = a1;
      v26[1] = v27;
      *v27 = v26;
      *(_QWORD *)(v7 + 464) = v26;
      *a4 = 0LL;
    }
    goto LABEL_20;
  }
  a1 = *a4;
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(a1);
    *a4 = 0LL;
  }
LABEL_58:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c595, v8);
    }
    if ( v10 )
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v9 + 16));
    ExFreeToPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v9);
    if ( *a4 )
    {
      v29 = (void *)*((_QWORD *)*a4 + 4);
      if ( v29 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v29);
    }
    if ( *a4 )
    {
      ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, *a4);
      *a4 = 0LL;
    }
  }
}
