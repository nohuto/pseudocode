/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x1C0265364
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdq_EtwWriteTransfer @ 0x1C005C8A0 (McTemplateU0pdq_EtwWriteTransfer.c)
 *     McTemplateU0qpii_EtwWriteTransfer @ 0x1C005C92C (McTemplateU0qpii_EtwWriteTransfer.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C015690C (NtfsAllocateDeallocatedClusters.c)
 *     FsLibGetNextExtent @ 0x1C02A0C34 (FsLibGetNextExtent.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        char a5,
        int a6)
{
  char *DeallocatedClusters; // rbx
  int v10; // r15d
  __int64 v11; // rdi
  ULONG v12; // eax
  unsigned int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rax
  char **v17; // rax
  __int64 v18; // rcx
  LONGLONG v19; // r12
  LONGLONG v20; // r15
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  unsigned __int32 v23; // edi
  __int64 v24; // rcx
  signed __int64 v25; // rdx
  signed __int64 v26; // rax
  __int64 v27; // rtt
  signed __int64 v28; // rax
  __int64 v29; // rtt
  char *v30; // rax
  __int64 v31; // rcx
  char **v32; // rcx
  LONGLONG Vbn; // [rsp+30h] [rbp-30h] BYREF
  char *v34; // [rsp+38h] [rbp-28h]
  _QWORD v35[4]; // [rsp+40h] [rbp-20h] BYREF
  ULONG v36; // [rsp+A0h] [rbp+40h]
  LONGLONG SectorCount; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v38; // [rsp+B0h] [rbp+50h]

  v38 = a3;
  v34 = 0LL;
  v35[2] = 0LL;
  v36 = 0;
  DeallocatedClusters = 0LL;
  Vbn = 0LL;
  SectorCount = 0LL;
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v10 = a6;
  }
  else
  {
    v10 = a6;
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
      McTemplateU0pdq_EtwWriteTransfer(a1, a2, (__int64)a4, a6, a5);
  }
  if ( a5 )
    v11 = *a4;
  else
    v11 = a4[1];
  while ( v11 != a2 + 1608 )
  {
    DeallocatedClusters = (char *)v11;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &strucsup_c17654, v11, *(_DWORD *)(v11 + 56));
    }
    if ( *(_DWORD *)(v11 + 56) == v10 )
    {
      v12 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v11 + 16));
      v36 = v12;
      v13 = v12;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(a1, &strucsup_c17665, v11, v12);
      }
      if ( v13 <= 0x200 )
        break;
      v10 = a6;
      v34 = (char *)v11;
    }
    if ( a5 )
      v11 = *(_QWORD *)v11;
    else
      v11 = *(_QWORD *)(v11 + 8);
    DeallocatedClusters = 0LL;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &strucsup_c17681, (__int64)DeallocatedClusters);
  }
  if ( DeallocatedClusters )
    goto LABEL_46;
  DeallocatedClusters = NtfsAllocateDeallocatedClusters(a1, a2);
  if ( !DeallocatedClusters )
  {
    if ( !v34 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x224528u);
      return 3221225626LL;
    }
    DeallocatedClusters = v34;
  }
  *((_DWORD *)DeallocatedClusters + 14) = a6;
  if ( a5 )
  {
    v15 = *a4;
    if ( *(__int64 **)(*a4 + 8) == a4 )
    {
      *(_QWORD *)DeallocatedClusters = v15;
      *((_QWORD *)DeallocatedClusters + 1) = a4;
      *(_QWORD *)(v15 + 8) = DeallocatedClusters;
      *a4 = (__int64)DeallocatedClusters;
      goto LABEL_42;
    }
LABEL_75:
    __fastfail(3u);
  }
  v17 = (char **)a4[1];
  if ( *v17 != (char *)a4 )
    goto LABEL_75;
  *(_QWORD *)DeallocatedClusters = a4;
  *((_QWORD *)DeallocatedClusters + 1) = v17;
  *v17 = DeallocatedClusters;
  a4[1] = (__int64)DeallocatedClusters;
LABEL_42:
  v36 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v14, &strucsup_c17721);
  }
LABEL_46:
  v35[0] = v38;
  v35[1] = 0LL;
  while ( 1 )
  {
    if ( !(unsigned __int8)FsLibGetNextExtent(v35, &Vbn, &SectorCount) )
      return 0LL;
    v19 = Vbn;
    v20 = SectorCount;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0qpii_EtwWriteTransfer(
        v18,
        &strucsup_c17731,
        (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
        DeallocatedClusters,
        Vbn,
        SectorCount);
    }
    v21 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(DeallocatedClusters + 16), v19, v19, v20);
    v22 = 0LL;
    v23 = v21;
    if ( v21 < 0 )
      break;
    *((_QWORD *)DeallocatedClusters + 6) += v20;
    *(_QWORD *)(a2 + 312) += v20;
    if ( (*((_DWORD *)DeallocatedClusters + 14) & 0x20) != 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v24 = v20 + *(_QWORD *)(a2 + 328);
      *(_QWORD *)(a2 + 328) = v24;
      if ( v24 > *(_QWORD *)(a2 + 8384) )
        *(_QWORD *)(a2 + 8384) = v24;
      v25 = *(_QWORD *)(a2 + 304) - (v24 >> 8) - *(_QWORD *)(a2 + 6432) - v24;
      if ( v25 <= 0 )
        v25 = 0LL;
      do
      {
        v26 = *(_QWORD *)(a2 + 8408);
        if ( v25 >= v26 )
          break;
        v27 = *(_QWORD *)(a2 + 8408);
      }
      while ( v27 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v25, v26) );
      do
      {
        v28 = *(_QWORD *)(a2 + 8416);
        if ( v25 <= v28 )
          break;
        v29 = *(_QWORD *)(a2 + 8416);
      }
      while ( v29 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v25, v28) );
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v19 = Vbn;
      v20 = SectorCount;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0qpii_EtwWriteTransfer(
        v22,
        &strucsup_c17760,
        (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
        DeallocatedClusters,
        v19,
        v20);
    }
    if ( ++v36 > 0x200 )
    {
      v30 = NtfsAllocateDeallocatedClusters(v22, a2);
      if ( v30 )
      {
        DeallocatedClusters = v30;
        *((_DWORD *)v30 + 14) = a6;
        if ( a5 )
        {
          v31 = *a4;
          if ( *(__int64 **)(*a4 + 8) != a4 )
            goto LABEL_75;
          *(_QWORD *)v30 = v31;
          *((_QWORD *)v30 + 1) = a4;
          *(_QWORD *)(v31 + 8) = v30;
          *a4 = (__int64)v30;
        }
        else
        {
          v32 = (char **)a4[1];
          if ( *v32 != (char *)a4 )
            goto LABEL_75;
          *(_QWORD *)v30 = a4;
          *((_QWORD *)v30 + 1) = v32;
          *v32 = v30;
          a4[1] = (__int64)v30;
        }
      }
      v36 = 0;
    }
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v21 < 0xFFFFFFED
    && v21 != -1073741802
    && (unsigned int)(v21 + 2147483643) > 1
    && v21 != -1073741807
    && v21 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x224555u);
  }
  return v23;
}
