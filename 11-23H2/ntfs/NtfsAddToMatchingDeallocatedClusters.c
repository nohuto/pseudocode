/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x1C026E828
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D758 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0pdq_EtwWriteTransfer @ 0x1C005EAE8 (McTemplateU0pdq_EtwWriteTransfer.c)
 *     McTemplateU0qpii_EtwWriteTransfer @ 0x1C005EB74 (McTemplateU0qpii_EtwWriteTransfer.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C01689B4 (NtfsAllocateDeallocatedClusters.c)
 *     FsLibGetNextExtent @ 0x1C02AE520 (FsLibGetNextExtent.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6)
{
  __int64 *v7; // rsi
  __int64 v8; // r12
  char *v10; // r15
  char *DeallocatedClusters; // rbx
  __int64 v12; // rdi
  _DWORD *v13; // r15
  ULONG v14; // eax
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // rax
  char **v19; // rax
  __int64 v20; // rcx
  LONGLONG v21; // r13
  _DWORD *v22; // r12
  LONGLONG v23; // r15
  NTSTATUS v24; // eax
  __int64 v25; // rcx
  unsigned __int32 v26; // edi
  __int64 v27; // rcx
  signed __int64 v28; // rdx
  signed __int64 v29; // rax
  __int64 v30; // rtt
  signed __int64 v31; // rax
  __int64 v32; // rtt
  char *v33; // rax
  __int64 v34; // rcx
  char **v35; // rcx
  LONGLONG SectorCount; // [rsp+30h] [rbp-38h] BYREF
  LONGLONG Vbn; // [rsp+38h] [rbp-30h] BYREF
  __int64 v38; // [rsp+40h] [rbp-28h]
  _QWORD v39[4]; // [rsp+48h] [rbp-20h] BYREF
  ULONG v40; // [rsp+B0h] [rbp+48h]

  v7 = (__int64 *)a4;
  v38 = 0LL;
  v8 = a3;
  v39[2] = 0LL;
  v40 = 0;
  v10 = 0LL;
  Vbn = 0LL;
  DeallocatedClusters = 0LL;
  SectorCount = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0pdq_EtwWriteTransfer(a1, 0LL, a4, a6, a5);
  }
  if ( a5 )
    v12 = *v7;
  else
    v12 = v7[1];
  if ( v12 != a2 + 1608 )
  {
    while ( 1 )
    {
      v13 = (_DWORD *)(a1 + 16);
      DeallocatedClusters = (char *)v12;
      if ( (!a1 || (*v13 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(a1, &strucsup_c17568, v12, *(_DWORD *)(v12 + 56));
      }
      if ( *(_DWORD *)(v12 + 56) == a6 )
      {
        v14 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v12 + 16));
        v40 = v14;
        v15 = v14;
        if ( (!a1 || (*v13 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(a1, &strucsup_c17579, v12, v14);
        }
        if ( v15 <= 0x200 )
        {
LABEL_24:
          v7 = (__int64 *)a4;
          v10 = (char *)v38;
          v8 = a3;
          break;
        }
        v38 = v12;
      }
      if ( a5 )
        v12 = *(_QWORD *)v12;
      else
        v12 = *(_QWORD *)(v12 + 8);
      DeallocatedClusters = 0LL;
      if ( v12 == a2 + 1608 )
        goto LABEL_24;
    }
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &strucsup_c17595, (__int64)DeallocatedClusters);
  }
  if ( DeallocatedClusters )
    goto LABEL_45;
  DeallocatedClusters = NtfsAllocateDeallocatedClusters(a1, a2);
  if ( !DeallocatedClusters )
  {
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2244D2u);
      return 3221225626LL;
    }
    DeallocatedClusters = v10;
  }
  *((_DWORD *)DeallocatedClusters + 14) = a6;
  if ( a5 )
  {
    v17 = *v7;
    if ( *(__int64 **)(*v7 + 8) == v7 )
    {
      *(_QWORD *)DeallocatedClusters = v17;
      *((_QWORD *)DeallocatedClusters + 1) = v7;
      *(_QWORD *)(v17 + 8) = DeallocatedClusters;
      *v7 = (__int64)DeallocatedClusters;
      goto LABEL_41;
    }
LABEL_74:
    __fastfail(3u);
  }
  v19 = (char **)v7[1];
  if ( *v19 != (char *)v7 )
    goto LABEL_74;
  *(_QWORD *)DeallocatedClusters = v7;
  *((_QWORD *)DeallocatedClusters + 1) = v19;
  *v19 = DeallocatedClusters;
  v7[1] = (__int64)DeallocatedClusters;
LABEL_41:
  v40 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v16, &strucsup_c17635);
  }
LABEL_45:
  v39[0] = v8;
  v39[1] = 0LL;
  while ( 1 )
  {
    if ( !(unsigned __int8)FsLibGetNextExtent(v39, &Vbn, &SectorCount) )
      return 0LL;
    v21 = Vbn;
    v22 = (_DWORD *)(a1 + 16);
    v23 = SectorCount;
    if ( (!a1 || (*v22 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0qpii_EtwWriteTransfer(
        v20,
        &strucsup_c17645,
        (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
        DeallocatedClusters,
        Vbn,
        SectorCount);
    }
    v24 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(DeallocatedClusters + 16), v21, v21, v23);
    v25 = 0LL;
    v26 = v24;
    if ( v24 < 0 )
      break;
    *((_QWORD *)DeallocatedClusters + 6) += v23;
    *(_QWORD *)(a2 + 312) += v23;
    if ( (*((_DWORD *)DeallocatedClusters + 14) & 0x20) != 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v27 = v23 + *(_QWORD *)(a2 + 328);
      *(_QWORD *)(a2 + 328) = v27;
      if ( v27 > *(_QWORD *)(a2 + 8400) )
        *(_QWORD *)(a2 + 8400) = v27;
      v28 = *(_QWORD *)(a2 + 304) - (v27 >> 8) - *(_QWORD *)(a2 + 6448) - v27;
      if ( v28 <= 0 )
        v28 = 0LL;
      do
      {
        v29 = *(_QWORD *)(a2 + 8424);
        if ( v28 >= v29 )
          break;
        v30 = *(_QWORD *)(a2 + 8424);
      }
      while ( v30 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v28, v29) );
      do
      {
        v31 = *(_QWORD *)(a2 + 8432);
        if ( v28 <= v31 )
          break;
        v32 = *(_QWORD *)(a2 + 8432);
      }
      while ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v28, v31) );
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v21 = Vbn;
      v23 = SectorCount;
    }
    if ( (!a1 || (*v22 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0qpii_EtwWriteTransfer(
        v25,
        &strucsup_c17674,
        (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
        DeallocatedClusters,
        v21,
        v23);
    }
    if ( ++v40 > 0x200 )
    {
      v33 = NtfsAllocateDeallocatedClusters(v25, a2);
      if ( v33 )
      {
        DeallocatedClusters = v33;
        *((_DWORD *)v33 + 14) = a6;
        if ( a5 )
        {
          v34 = *v7;
          if ( *(__int64 **)(*v7 + 8) != v7 )
            goto LABEL_74;
          *(_QWORD *)v33 = v34;
          *((_QWORD *)v33 + 1) = v7;
          *(_QWORD *)(v34 + 8) = v33;
          *v7 = (__int64)v33;
        }
        else
        {
          v35 = (char **)v7[1];
          if ( *v35 != (char *)v7 )
            goto LABEL_74;
          *(_QWORD *)v33 = v7;
          *((_QWORD *)v33 + 1) = v35;
          *v35 = v33;
          v7[1] = (__int64)v33;
        }
      }
      v40 = 0;
    }
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v24 < 0xFFFFFFED
    && v24 != -1073741802
    && (unsigned int)(v24 + 2147483643) > 1
    && v24 != -1073741807
    && v24 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v24, 0x2244FFu);
  }
  return v26;
}
