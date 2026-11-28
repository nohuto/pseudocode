/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C013FE3C
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00D1C50 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsAddBadCluster @ 0x1C01FBBA4 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C025E498 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveCachedRunInTier @ 0x1C001D63C (NtfsRemoveCachedRunInTier.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C0047CBC (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0195054 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  PVOID v9; // rcx
  signed __int64 v10; // rsi
  int v11; // r13d
  ULONG v12; // r15d
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rsi
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  signed __int64 v19; // rdx
  signed __int64 v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // rcx
  signed __int64 v23; // rax
  __int64 v24; // r9
  _QWORD *i; // r15
  _QWORD *v26; // r13
  _QWORD *v27; // r12
  char v28; // si
  __int64 v29; // r8
  __int64 v30; // r10
  _QWORD *v31; // rax
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r10
  char v35; // r13
  _QWORD *j; // r10
  _QWORD *v37; // r8
  _QWORD *v38; // r15
  __int64 v39; // r11
  char v40; // dl
  __int64 v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // r9
  __int64 v44; // r11
  ULONG v45; // r12d
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // [rsp+20h] [rbp-128h]
  int v49; // [rsp+28h] [rbp-120h]
  __int64 v50; // [rsp+28h] [rbp-120h]
  ULONG StartingIndex; // [rsp+74h] [rbp-D4h]
  __int16 v52; // [rsp+78h] [rbp-D0h]
  ULONG v53; // [rsp+80h] [rbp-C8h]
  __int64 v54; // [rsp+80h] [rbp-C8h]
  __int64 v55; // [rsp+80h] [rbp-C8h]
  __int64 v56; // [rsp+88h] [rbp-C0h]
  PVOID Bcb; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+98h] [rbp-B0h] BYREF
  ULONG NumberToSet[2]; // [rsp+A0h] [rbp-A8h]
  _QWORD *v60; // [rsp+A8h] [rbp-A0h]
  _QWORD *v61; // [rsp+B0h] [rbp-98h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-90h] BYREF
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-78h]
  __int64 v65; // [rsp+D8h] [rbp-70h]
  __int64 v66; // [rsp+E0h] [rbp-68h]
  __int64 v67; // [rsp+E8h] [rbp-60h]
  __int64 v68; // [rsp+F0h] [rbp-58h]
  __int64 v69; // [rsp+F8h] [rbp-50h]
  __int64 v70; // [rsp+100h] [rbp-48h]
  unsigned __int16 v71; // [rsp+150h] [rbp+8h]
  __int64 v72; // [rsp+160h] [rbp+18h]
  __int64 Length; // [rsp+168h] [rbp+20h]
  char v74; // [rsp+170h] [rbp+28h]

  Length = a4;
  v72 = a3;
  v5 = a4;
  v6 = a3;
  BitMapHeader = 0LL;
  v58 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c6674, a1, a2, a3, a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v74 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  v71 = word_1C00A4788;
  v52 = word_1C00A4788;
  while ( v5 > 0 )
  {
    BitMapBuffer = 0LL;
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v11 = v6 & 0xFFFF8000;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL)) >= 0x8000 )
      v12 = 0x8000;
    else
      v12 = *(_DWORD *)(a2 + 296) - v10;
    v13 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), (LARGE_INTEGER)(v10 >> 3), (v12 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v12);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      v49 = v6;
      McTemplateU0pppi_EtwWriteTransfer(v14, &bitmpsup_c6724, a1, &BitMapHeader, v6 & 0xFFFFFFFFFFFF8000uLL);
    }
    StartingIndex = v6 - v11;
    v53 = v6 - v11;
    v15 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v11));
    v16 = Length;
    if ( Length <= v15 )
      v15 = (unsigned int)Length;
    *(_QWORD *)NumberToSet = v15;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v11, v15) )
    {
      if ( v74 )
      {
        v46 = *(_QWORD *)(a2 + 536);
        if ( v46 )
          NtfsReinitializeCachedRunsInTier(a1, v46, v71);
        v47 = *(_QWORD *)(a2 + 528);
        if ( v47 )
          NtfsReinitializeCachedRunsInTier(a1, v47, v71);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 268943LL);
      }
      v68 = 0xCD00041A93LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 268947, 0, v49);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD00041A93LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x41A93u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268947LL);
    }
    LODWORD(v58) = v6 - v11;
    HIDWORD(v58) = v15;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), Bcb, 21, &v58, 8, 22, &v58, 8, v13, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    v67 = v15;
    *(_QWORD *)(a2 + 304) -= v15;
    v17 = *(_QWORD *)(a2 + 304);
    v18 = *(_QWORD *)(a2 + 8360);
    if ( v18 > v17 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8360), v17, v18);
      v19 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6432) - *(_QWORD *)(a2 + 328);
      if ( v19 <= 0 )
        v19 = 0LL;
      do
      {
        v20 = *(_QWORD *)(a2 + 8408);
        v21 = v20;
        if ( v19 < v20 )
          v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v19, v20);
      }
      while ( v21 != v20 );
      do
      {
        v22 = *(_QWORD *)(a2 + 8416);
        v23 = v22;
        if ( v19 > v22 )
          v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v19, v22);
      }
      while ( v23 != v22 );
      v6 = v72;
      StartingIndex = v53;
      *(_QWORD *)NumberToSet = (unsigned int)v15;
      v71 = v52;
      v16 = Length;
    }
    v61 = 0LL;
    v66 = 0LL;
    v24 = v15 * *(unsigned int *)(a2 + 356);
    v56 = v24;
    v60 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    if ( v15 )
    {
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        v26 = i - 1;
        v27 = 0LL;
        v60 = 0LL;
        do
        {
          v54 = v6 + v67 - 1;
          v28 = 0;
          v69 = 0LL;
          v29 = -1LL;
          v64 = -1LL;
          v30 = 0LL;
          v65 = 0LL;
          if ( i != (_QWORD *)8 && v26[4] )
          {
            v31 = v27;
            if ( !v27 )
              v31 = v26 + 9;
            while ( 1 )
            {
              v31 = (_QWORD *)*v31;
              if ( v31 == v26 + 9 )
                break;
              if ( v31[4] )
              {
                v32 = v31[2];
                if ( v6 + v67 > v32 )
                {
                  v33 = v31[3];
                  if ( v6 <= v33 )
                  {
                    if ( (_QWORD *)*v31 != v26 + 9 && v54 > v33 )
                      v28 = 1;
                    v29 = v31[2];
                    if ( v6 >= v32 )
                      v29 = v6;
                    v64 = v29;
                    v34 = v33;
                    if ( v54 <= v33 )
                      v34 = v6 + v67 - 1;
                    v30 = v34 - v29 + 1;
                    v65 = v30;
                    v60 = v31;
                    v27 = v31;
                    goto LABEL_51;
                  }
                }
              }
            }
          }
          v28 = 0;
LABEL_51:
          if ( v29 == -1 )
            break;
          NtfsRemoveCachedRunInTier(a1, i - 1, v29, v30);
        }
        while ( v28 );
      }
      v16 = Length;
      v24 = v56;
    }
    v35 = 0;
    for ( j = *(_QWORD **)(a2 + 512); j != (_QWORD *)(a2 + 512); j = (_QWORD *)*j )
    {
      v37 = j - 1;
      v38 = 0LL;
      v61 = 0LL;
      do
      {
        v39 = v24 + v6 - 1;
        v55 = v39;
        v40 = 0;
        v70 = 0LL;
        v41 = -1LL;
        v66 = -1LL;
        if ( j != (_QWORD *)8 && v37[4] && v24 )
        {
          v42 = v38;
          if ( !v38 )
            v42 = v37 + 9;
          while ( 1 )
          {
            while ( 1 )
            {
              v42 = (_QWORD *)*v42;
              if ( v42 == v37 + 9 )
              {
                v24 = v56;
                goto LABEL_76;
              }
              if ( v42[4] )
              {
                v43 = v42[2];
                if ( v39 >= v43 )
                  break;
              }
            }
            v44 = v42[3];
            if ( v6 <= v44 )
              break;
            v39 = v55;
          }
          if ( (_QWORD *)*v42 != v37 + 9 && v55 > v44 )
            v40 = 1;
          v41 = v42[2];
          if ( v6 >= v43 )
            v41 = v6;
          v66 = v41;
          v61 = v42;
          v38 = v42;
          v24 = v56;
        }
        else
        {
LABEL_76:
          v40 = 0;
        }
        if ( v41 == -1 )
          break;
        v35 |= *((unsigned __int16 *)v37 + 74) + *((unsigned __int16 *)v37 + 76) - *((unsigned __int16 *)v37 + 75) > 0;
      }
      while ( v40 );
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v45 = NumberToSet[0];
    }
    else
    {
      v45 = NumberToSet[0];
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
      {
        LODWORD(v50) = NumberToSet[0];
        LODWORD(v48) = StartingIndex;
        McTemplateU0ppdd_EtwWriteTransfer(0LL, &bitmpsup_c6932, a1, &BitMapHeader, v48, v50);
      }
    }
    RtlSetBits(&BitMapHeader, StartingIndex, v45);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 = v16 - v67;
    Length = v5;
    v6 += v67;
    v72 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
