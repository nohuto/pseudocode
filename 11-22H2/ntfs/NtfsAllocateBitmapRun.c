/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C015149C
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C014F470 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsAddBadCluster @ 0x1C0205328 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C026623C (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveCachedRunInTier @ 0x1C001E854 (NtfsRemoveCachedRunInTier.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0049394 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x1C004A7A8 (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0194CC8 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r12
  __int64 v6; // r14
  PVOID v9; // rcx
  signed __int64 v10; // rsi
  ULONG v11; // r15d
  __int64 v12; // r13
  __int64 v13; // rcx
  ULONG v14; // r15d
  __int64 v15; // rsi
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  signed __int64 v18; // rdx
  signed __int64 v19; // rcx
  signed __int64 v20; // rax
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  bool v23; // dl
  __int64 v24; // rcx
  _QWORD **v25; // rax
  _QWORD *v26; // r15
  _QWORD *v27; // r13
  _QWORD *v28; // rcx
  char v29; // si
  __int64 v30; // r8
  __int64 v31; // r9
  _QWORD *v32; // r10
  _QWORD *v33; // rax
  _QWORD *i; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r9
  char v38; // r11
  _QWORD *v39; // r10
  _QWORD *v40; // r9
  _QWORD *v41; // r13
  __int64 v42; // r8
  _QWORD *v43; // r15
  _QWORD *v44; // rax
  _QWORD *j; // rcx
  __int64 v46; // rax
  __int64 v47; // r11
  bool v48; // zf
  ULONG v49; // r13d
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // [rsp+20h] [rbp-128h]
  int v53; // [rsp+28h] [rbp-120h]
  __int64 v54; // [rsp+28h] [rbp-120h]
  char v55; // [rsp+70h] [rbp-D8h]
  ULONG StartingIndex; // [rsp+74h] [rbp-D4h]
  __int16 v57; // [rsp+78h] [rbp-D0h]
  __int64 v58; // [rsp+80h] [rbp-C8h]
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+90h] [rbp-B8h]
  __int64 v61; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD *v62; // [rsp+A0h] [rbp-A8h]
  __int64 v63; // [rsp+A8h] [rbp-A0h]
  _QWORD *v64; // [rsp+B0h] [rbp-98h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-90h] BYREF
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-78h]
  __int64 v68; // [rsp+D8h] [rbp-70h]
  __int64 v69; // [rsp+E0h] [rbp-68h]
  __int64 v70; // [rsp+E8h] [rbp-60h]
  __int64 v71; // [rsp+F0h] [rbp-58h]
  __int64 v72; // [rsp+F8h] [rbp-50h]
  __int64 v73; // [rsp+100h] [rbp-48h]
  unsigned __int16 v74; // [rsp+150h] [rbp+8h]
  __int64 v75; // [rsp+160h] [rbp+18h]
  __int64 v76; // [rsp+168h] [rbp+20h]
  char v77; // [rsp+170h] [rbp+28h]

  v76 = a4;
  v75 = a3;
  v5 = a4;
  v6 = a3;
  BitMapHeader = 0LL;
  v61 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c6946, a1, a2, a3, a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v77 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  v74 = word_1C00A8770;
  v57 = word_1C00A8770;
  while ( v5 > 0 )
  {
    BitMapBuffer = 0LL;
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL)) >= 0x8000 )
      v11 = 0x8000;
    else
      v11 = *(_DWORD *)(a2 + 296) - v10;
    v12 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), (LARGE_INTEGER)(v10 >> 3), (v11 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v11);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
    {
      v53 = v6;
      McTemplateU0pppi_EtwWriteTransfer(v13, &bitmpsup_c6996, a1, &BitMapHeader, v6 & 0xFFFFFFFFFFFF8000uLL);
    }
    v14 = v6 - (v6 & 0xFFFF8000);
    StartingIndex = v14;
    LODWORD(v60) = v14;
    v15 = BitMapHeader.SizeOfBitMap - v14;
    if ( v5 <= v15 )
      v15 = (unsigned int)v5;
    v63 = v15;
    if ( !RtlAreBitsClear(&BitMapHeader, v14, v15) )
    {
      if ( v77 )
      {
        v50 = *(_QWORD *)(a2 + 536);
        if ( v50 )
          NtfsReinitializeCachedRunsInTier(a1, v50, v74);
        v51 = *(_QWORD *)(a2 + 528);
        if ( v51 )
          NtfsReinitializeCachedRunsInTier(a1, v51, v74);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 269215LL);
      }
      v71 = 0xCD00041BA3LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 269219, 0, v53);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD00041BA3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x41BA3u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 269219LL);
    }
    LODWORD(v61) = v6 - (v6 & 0xFFFF8000);
    HIDWORD(v61) = v15;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), Bcb, 21, &v61, 8, 22, &v61, 8, v12, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    v70 = (unsigned int)v15;
    v16 = *(_QWORD *)(a2 + 304) - (unsigned int)v15;
    *(_QWORD *)(a2 + 304) = v16;
    v17 = *(_QWORD *)(a2 + 8376);
    if ( v17 > v16 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8376), v16, v17);
      v18 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6448) - *(_QWORD *)(a2 + 328);
      if ( v18 <= 0 )
        v18 = 0LL;
      do
      {
        v19 = *(_QWORD *)(a2 + 8424);
        v20 = v19;
        if ( v18 < v19 )
          v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v18, v19);
      }
      while ( v20 != v19 );
      do
      {
        v21 = *(_QWORD *)(a2 + 8432);
        v22 = v21;
        if ( v18 > v21 )
          v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v18, v21);
      }
      while ( v22 != v21 );
      v5 = v76;
      v6 = v75;
      StartingIndex = v60;
      v63 = (unsigned int)v15;
      v74 = v57;
    }
    v23 = 0;
    v64 = 0LL;
    v69 = 0LL;
    v24 = (unsigned int)v15 * (unsigned __int64)*(unsigned int *)(a2 + 356);
    v58 = v24;
    v62 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    v25 = (_QWORD **)(a2 + 512);
    if ( (_DWORD)v15 )
    {
      v26 = *v25;
      while ( v26 != v25 )
      {
        v27 = v26 - 1;
        v28 = 0LL;
        v62 = 0LL;
        do
        {
          v60 = v6 + v70 - 1;
          v29 = 0;
          v72 = 0LL;
          v30 = -1LL;
          v67 = -1LL;
          v31 = 0LL;
          v68 = 0LL;
          if ( v26 != (_QWORD *)8 && v27[4] )
          {
            v32 = v27 + 9;
            v33 = v27 + 9;
            if ( v28 )
              v33 = v28;
            for ( i = (_QWORD *)*v33; i != v32; i = (_QWORD *)*i )
            {
              if ( i[4] )
              {
                v35 = i[2];
                if ( v6 + v70 > v35 )
                {
                  v36 = i[3];
                  if ( v6 <= v36 )
                  {
                    if ( (_QWORD *)*i != v32 && v60 > v36 )
                      v29 = 1;
                    v30 = i[2];
                    if ( v6 >= v35 )
                      v30 = v6;
                    v37 = i[3];
                    if ( v60 <= v36 )
                      v37 = v60;
                    v67 = v30;
                    v31 = v37 - v30 + 1;
                    v68 = v31;
                    v62 = i;
                    v23 = 0;
                    goto LABEL_53;
                  }
                }
                v23 = 0;
              }
            }
          }
          v29 = 0;
LABEL_53:
          if ( v30 == -1 )
            break;
          NtfsRemoveCachedRunInTier(a1, v26 - 1, v30, v31);
          v23 = 0;
          v28 = v62;
        }
        while ( v29 );
        v26 = (_QWORD *)*v26;
        v25 = (_QWORD **)(a2 + 512);
      }
      LODWORD(v15) = v63;
      v24 = v58;
    }
    v38 = 0;
    v55 = 0;
    v39 = *v25;
    while ( v39 != v25 )
    {
      v40 = v39 - 1;
      v41 = 0LL;
      v64 = 0LL;
      do
      {
        v73 = 0LL;
        v42 = -1LL;
        v69 = -1LL;
        if ( v39 != (_QWORD *)8 && v40[4] && v24 )
        {
          v43 = v40 + 9;
          v44 = v40 + 9;
          if ( v41 )
            v44 = v41;
          for ( j = (_QWORD *)*v44; ; j = (_QWORD *)*j )
          {
            if ( j == v43 )
            {
              v38 = v55;
              goto LABEL_77;
            }
            if ( j[4] )
            {
              v46 = j[2];
              LODWORD(v15) = v63;
              if ( v6 + v58 - 1 >= v46 )
              {
                v47 = j[3];
                if ( v6 <= v47 )
                  break;
              }
            }
          }
          if ( (_QWORD *)*j != v43 )
            v23 = v6 + v58 - 1 > v47;
          v42 = j[2];
          if ( v6 >= v46 )
            v42 = v6;
          v69 = v42;
          v64 = j;
          v41 = j;
          v38 = v55;
        }
        else
        {
LABEL_77:
          v23 = 0;
        }
        if ( v42 == -1 )
          break;
        v38 |= *((unsigned __int16 *)v40 + 74) + *((unsigned __int16 *)v40 + 76) - *((unsigned __int16 *)v40 + 75) > 0;
        v55 = v38;
        v48 = !v23;
        v24 = v58;
        v23 = 0;
      }
      while ( !v48 );
      v39 = (_QWORD *)*v39;
      v25 = (_QWORD **)(a2 + 512);
      v24 = v58;
      v23 = 0;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v49 = StartingIndex;
    }
    else
    {
      v49 = StartingIndex;
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
      {
        LODWORD(v54) = v15;
        LODWORD(v52) = StartingIndex;
        McTemplateU0ppdd_EtwWriteTransfer(v24, &bitmpsup_c7204, a1, &BitMapHeader, v52, v54);
      }
    }
    RtlSetBits(&BitMapHeader, v49, v15);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 -= v70;
    v76 = v5;
    v6 += v70;
    v75 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
