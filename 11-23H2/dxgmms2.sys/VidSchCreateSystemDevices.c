/*
 * XREFs of VidSchCreateSystemDevices
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiCreateContextInternal
 *     VidSchiCreateDeviceInternal
 *     VidSchiGetSoftwareOnlyNodeForDriverEngine
 *     VidSchiSchedulerNodeToDriverEngine
 */

__int64 __fastcall VidSchCreateSystemDevices(__int64 a1)
{
  __int64 *v1; // r15
  int v3; // edi
  struct _VIDSCH_DEVICE **v4; // r12
  int SoftwareOnlyNodeForDriverEngine; // eax
  __int64 v6; // rcx
  __int64 ContextInternal; // rax
  unsigned int i; // edi
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r14
  int v22; // ecx
  struct _VIDSCH_DEVICE *v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // r8
  const wchar_t *v36; // r9
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int128 v40; // [rsp+50h] [rbp-20h] BYREF
  __int64 v41; // [rsp+60h] [rbp-10h]
  int v42; // [rsp+68h] [rbp-8h]

  v1 = (__int64 *)(a1 + 240);
  v41 = 0LL;
  v40 = 0LL;
  LODWORD(v40) = 1;
  v3 = VidSchiCreateDeviceInternal(a1, &v40, 0LL, (__int64 *)(a1 + 240));
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(1LL, *(_QWORD *)(a1 + 16));
    DxgkLogInternalTriageEvent(
      *(_QWORD *)(a1 + 16),
      0x40000LL,
      v26,
      (__int64)L"Creating system device failed. Adapter:0x%I64x",
      *(_QWORD *)(a1 + 16),
      0LL,
      0LL,
      0LL);
    return (unsigned int)v3;
  }
  v4 = (struct _VIDSCH_DEVICE **)(a1 + 256);
  v40 = 0LL;
  LODWORD(v40) = 17;
  v41 = 0LL;
  v3 = VidSchiCreateDeviceInternal(a1, &v40, 0LL, (__int64 *)(a1 + 256));
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(1LL, *(_QWORD *)(a1 + 16));
    DxgkLogInternalTriageEvent(
      v27,
      0x40000LL,
      v28,
      (__int64)L"Creating paging device failed",
      *(_QWORD *)(a1 + 16),
      0LL,
      0LL,
      0LL);
    return (unsigned int)v3;
  }
  *((_QWORD *)&v40 + 1) = 0x700000000LL;
  v41 = 0LL;
  LODWORD(v40) = 268;
  v42 = 2 * *(_DWORD *)(a1 + 40) * *(_DWORD *)(a1 + 152);
  SoftwareOnlyNodeForDriverEngine = VidSchiGetSoftwareOnlyNodeForDriverEngine(a1, 0);
  v6 = *v1;
  DWORD1(v40) = SoftwareOnlyNodeForDriverEngine;
  ContextInternal = VidSchiCreateContextInternal(v6, (int *)&v40, 0LL);
  *(_QWORD *)(a1 + 248) = ContextInternal;
  if ( !ContextInternal )
  {
    WdLogSingleEntry2(1LL, *(_QWORD *)(a1 + 16), 1121LL);
    DxgkLogInternalTriageEvent(
      v29,
      0x40000LL,
      v30,
      (__int64)L"GlobalRealtimeSchedulingContext creation failed. Adapter:0x%I64x",
      *(_QWORD *)(a1 + 16),
      1121LL,
      0LL,
      0LL);
    return (unsigned int)-1073741823;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 84); ++i )
  {
    v9 = *(_QWORD *)(a1 + 632);
    v10 = *(_DWORD *)(a1 + 704);
    v11 = v9 + 8LL * i;
    if ( i >= v10 )
    {
      v11 = *(_QWORD *)(a1 + 632);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v11 + 12LL) & 2) == 0 )
    {
      v12 = 8LL * i;
      if ( i < v10 )
      {
        v9 += v12;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v9 + 12LL) & 0x40) == 0 )
      {
        v41 = 0LL;
        v42 = 0;
        HIDWORD(v40) = 7;
        LODWORD(v40) = 20;
        DWORD1(v40) = i;
        v13 = VidSchiSchedulerNodeToDriverEngine(a1, i);
        v14 = *v1;
        DWORD2(v40) = v13;
        v15 = VidSchiCreateContextInternal(v14, (int *)&v40, 0LL);
        v16 = v12 + *(_QWORD *)(a1 + 632);
        if ( i >= *(_DWORD *)(a1 + 704) )
        {
          v16 = *(_QWORD *)(a1 + 632);
        }
        *(_QWORD *)(*(_QWORD *)v16 + 32LL) = v15;
        v17 = v12 + *(_QWORD *)(a1 + 632);
        if ( i >= *(_DWORD *)(a1 + 704) )
        {
          v17 = *(_QWORD *)(a1 + 632);
        }
        if ( !*(_QWORD *)(*(_QWORD *)v17 + 32LL) )
        {
          WdLogSingleEntry3(1LL, i, *(_QWORD *)(a1 + 16), 1156LL);
          DxgkLogInternalTriageEvent(
            v31,
            0x40000LL,
            v32,
            (__int64)L"NodeDefaultContext %I64d creation failed. Adapter:0x%I64x",
            i,
            *(_QWORD *)(a1 + 16),
            1156LL,
            0LL);
          return (unsigned int)-1073741823;
        }
      }
    }
    RtlSetBitEx((PRTL_BITMAP_EX)(a1 + 488), i);
  }
  v18 = 0;
  if ( !*(_DWORD *)(a1 + 76) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v19 = *(_QWORD *)(a1 + 16);
    v20 = v18;
    v41 = 0LL;
    v21 = *(_QWORD *)(v19 + 2808) + 344LL * v18;
    LODWORD(v19) = *(unsigned __int8 *)(v18 + a1 + 88);
    v42 = 0;
    v22 = v19 + *(unsigned __int16 *)(v21 + 2);
    LODWORD(v40) = 29;
    DWORD1(v40) = v22;
    v23 = *v4;
    *((_QWORD *)&v40 + 1) = v18 | 0x700000000LL;
    if ( *(_BYTE *)(a1 + 55) )
    {
      LODWORD(v40) = 2077;
      *(_QWORD *)(*(_QWORD *)(a1 + 272) + 8LL * v18) = VidSchiCreateHwContextInternal(
                                                         v23,
                                                         (struct _VIDSCH_CONTEXT_DATA *)&v40,
                                                         0LL);
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 272) + 8LL * v18) )
      {
        v33 = 1205LL;
        WdLogSingleEntry3(1LL, v20, *(_QWORD *)(a1 + 16), 1205LL);
        v36 = L"Paging HW context %I64d creation failed. Adapter:0x%I64x";
        goto LABEL_34;
      }
      goto LABEL_21;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL * v18) = VidSchiCreateContextInternal((__int64)v23, (int *)&v40, 0LL);
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL * v18);
    if ( !v24 )
    {
      break;
    }
    *(_BYTE *)(v24 + 641) = 1;
    if ( (*(_BYTE *)(v21 + 16) & 0xC) == 0xC )
    {
      v37 = *(_DWORD *)(v21 + 20) + *(unsigned __int8 *)(v18 + a1 + 88);
      v38 = (__int64)*v4;
      LODWORD(v40) = v40 | 0x200;
      DWORD1(v40) = v37;
      *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * v18) = VidSchiCreateContextInternal(v38, (int *)&v40, 0LL);
      v39 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * v18);
      if ( !v39 )
      {
        v33 = 1240LL;
        WdLogSingleEntry3(1LL, v20, *(_QWORD *)(a1 + 16), 1240LL);
        v36 = L"VPR paging context %I64d creation failed. Adapter:0x%I64x";
        goto LABEL_34;
      }
      *(_BYTE *)(v39 + 641) = 1;
    }
LABEL_21:
    if ( ++v18 >= *(_DWORD *)(a1 + 76) )
    {
      return 0LL;
    }
  }
  v33 = 1220LL;
  WdLogSingleEntry3(1LL, v20, *(_QWORD *)(a1 + 16), 1220LL);
  v36 = L"Paging context %I64d creation failed. Adapter:0x%I64x";
LABEL_34:
  DxgkLogInternalTriageEvent(v34, 0x40000LL, v35, (__int64)v36, v20, *(_QWORD *)(a1 + 16), v33, 0LL);
  return (unsigned int)-1073741823;
}
