/*
 * XREFs of NtfsAllocateBitmapRun
 * Callers:
 *     NtfsAddBadCluster
 *     NtfsAllocateClustersPriv
 *     NtfsPreAllocateClusters
 *     NtfsRepairVolumeBitmap
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeCachedRunsInTier
 *     NtfsRemoveCachedRunInTier
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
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
  BOOLEAN v16; // al
  int v17; // ecx
  signed __int64 v18; // rcx
  signed __int64 v19; // rax
  signed __int64 v20; // rdx
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rcx
  signed __int64 v24; // rax
  bool v25; // dl
  __int64 v26; // rcx
  _QWORD **v27; // rax
  _QWORD *v28; // r15
  _QWORD *v29; // r13
  _QWORD *v30; // rcx
  char v31; // si
  __int64 v32; // r8
  __int64 v33; // r9
  _QWORD *v34; // r10
  _QWORD *v35; // rax
  _QWORD *i; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r9
  char v40; // r11
  _QWORD *v41; // r10
  _QWORD *v42; // r9
  _QWORD *v43; // r13
  __int64 v44; // r8
  _QWORD *v45; // r15
  _QWORD *v46; // rax
  _QWORD *j; // rcx
  __int64 v48; // rax
  __int64 v49; // r11
  bool v50; // zf
  ULONG v51; // r13d
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // [rsp+20h] [rbp-128h]
  __int64 v55; // [rsp+28h] [rbp-120h]
  char v56; // [rsp+70h] [rbp-D8h]
  ULONG StartingIndex; // [rsp+74h] [rbp-D4h]
  __int16 v58; // [rsp+78h] [rbp-D0h]
  __int64 v59; // [rsp+80h] [rbp-C8h]
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v61; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v62; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD *v63; // [rsp+A0h] [rbp-A8h]
  __int64 v64; // [rsp+A8h] [rbp-A0h]
  _QWORD *v65; // [rsp+B0h] [rbp-98h]
  RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-90h] BYREF
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-78h]
  __int64 v69; // [rsp+D8h] [rbp-70h]
  __int64 v70; // [rsp+E0h] [rbp-68h]
  __int64 v71; // [rsp+E8h] [rbp-60h]
  __int64 v72; // [rsp+F0h] [rbp-58h]
  __int64 v73; // [rsp+F8h] [rbp-50h]
  __int64 v74; // [rsp+100h] [rbp-48h]
  unsigned __int16 v75; // [rsp+150h] [rbp+8h]
  __int64 v76; // [rsp+160h] [rbp+18h]
  __int64 v77; // [rsp+168h] [rbp+20h]
  char v78; // [rsp+170h] [rbp+28h]

  v77 = a4;
  v76 = a3;
  v5 = a4;
  v6 = a3;
  BitMapHeader = 0LL;
  v62 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c6946, a1, a2, a3, a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v78 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  v75 = word_1C00A8770;
  v58 = word_1C00A8770;
  while ( v5 > 0 )
  {
    BitMapBuffer = 0LL;
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL)) >= 0x8000 )
    {
      v11 = 0x8000;
    }
    else
    {
      v11 = *(_DWORD *)(a2 + 296) - v10;
    }
    v12 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), (LARGE_INTEGER)(v10 >> 3), (v11 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v11);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v13, &bitmpsup_c6996, a1, &BitMapHeader, v6 & 0xFFFFFFFFFFFF8000uLL, v6);
    }
    v14 = v6 - (v6 & 0xFFFF8000);
    StartingIndex = v14;
    LODWORD(v61) = v14;
    v15 = BitMapHeader.SizeOfBitMap - v14;
    if ( v5 <= v15 )
    {
      v15 = (unsigned int)v5;
    }
    v64 = v15;
    v16 = RtlAreBitsClear(&BitMapHeader, v14, v15);
    v17 = 0;
    if ( !v16 )
    {
      if ( v78 )
      {
        v52 = *(_QWORD *)(a2 + 536);
        if ( v52 )
        {
          NtfsReinitializeCachedRunsInTier(a1, v52, v75);
        }
        v53 = *(_QWORD *)(a2 + 528);
        if ( v53 )
        {
          NtfsReinitializeCachedRunsInTier(a1, v53, v75);
        }
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 269215LL);
      }
      v72 = 0xCD00041BA3LL;
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0xCD00041BA3LL, v17);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD00041BA3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x41BA3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 269219LL);
      __debugbreak();
      JUMPOUT(0x1C00DDC81LL);
    }
    LODWORD(v62) = v6 - (v6 & 0xFFFF8000);
    HIDWORD(v62) = v15;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), Bcb, 21, &v62, 8, 22, &v62, 8, v12, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    v71 = (unsigned int)v15;
    v18 = *(_QWORD *)(a2 + 304) - (unsigned int)v15;
    *(_QWORD *)(a2 + 304) = v18;
    v19 = *(_QWORD *)(a2 + 8376);
    if ( v19 > v18 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8376), v18, v19);
      v20 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6448) - *(_QWORD *)(a2 + 328);
      if ( v20 <= 0 )
      {
        v20 = 0LL;
      }
      do
      {
        v21 = *(_QWORD *)(a2 + 8424);
        v22 = v21;
        if ( v20 < v21 )
        {
          v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v20, v21);
        }
      }
      while ( v22 != v21 );
      do
      {
        v23 = *(_QWORD *)(a2 + 8432);
        v24 = v23;
        if ( v20 > v23 )
        {
          v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v20, v23);
        }
      }
      while ( v24 != v23 );
      v5 = v77;
      v6 = v76;
      StartingIndex = v61;
      v64 = (unsigned int)v15;
      v75 = v58;
    }
    v25 = 0;
    v65 = 0LL;
    v70 = 0LL;
    v26 = (unsigned int)v15 * (unsigned __int64)*(unsigned int *)(a2 + 356);
    v59 = v26;
    v63 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    v27 = (_QWORD **)(a2 + 512);
    if ( (_DWORD)v15 )
    {
      v28 = *v27;
      while ( v28 != v27 )
      {
        v29 = v28 - 1;
        v30 = 0LL;
        v63 = 0LL;
        do
        {
          v61 = v6 + v71 - 1;
          v31 = 0;
          v73 = 0LL;
          v32 = -1LL;
          v68 = -1LL;
          v33 = 0LL;
          v69 = 0LL;
          if ( v28 != (_QWORD *)8 && v29[4] )
          {
            v34 = v29 + 9;
            v35 = v29 + 9;
            if ( v30 )
            {
              v35 = v30;
            }
            for ( i = (_QWORD *)*v35; i != v34; i = (_QWORD *)*i )
            {
              if ( i[4] )
              {
                v37 = i[2];
                if ( v6 + v71 > v37 )
                {
                  v38 = i[3];
                  if ( v6 <= v38 )
                  {
                    if ( (_QWORD *)*i != v34 && v61 > v38 )
                    {
                      v31 = 1;
                    }
                    v32 = i[2];
                    if ( v6 >= v37 )
                    {
                      v32 = v6;
                    }
                    v39 = i[3];
                    if ( v61 <= v38 )
                    {
                      v39 = v61;
                    }
                    v68 = v32;
                    v33 = v39 - v32 + 1;
                    v69 = v33;
                    v63 = i;
                    v25 = 0;
                    goto LABEL_53;
                  }
                }
                v25 = 0;
              }
            }
          }
          v31 = 0;
LABEL_53:
          if ( v32 == -1 )
          {
            break;
          }
          NtfsRemoveCachedRunInTier((_LIST_ENTRY *)a1, (__int64)(v28 - 1), v32, v33);
          v25 = 0;
          v30 = v63;
        }
        while ( v31 );
        v28 = (_QWORD *)*v28;
        v27 = (_QWORD **)(a2 + 512);
      }
      LODWORD(v15) = v64;
      v26 = v59;
    }
    v40 = 0;
    v56 = 0;
    v41 = *v27;
    while ( v41 != v27 )
    {
      v42 = v41 - 1;
      v43 = 0LL;
      v65 = 0LL;
      do
      {
        v74 = 0LL;
        v44 = -1LL;
        v70 = -1LL;
        if ( v41 != (_QWORD *)8 && v42[4] && v26 )
        {
          v45 = v42 + 9;
          v46 = v42 + 9;
          if ( v43 )
          {
            v46 = v43;
          }
          for ( j = (_QWORD *)*v46; ; j = (_QWORD *)*j )
          {
            if ( j == v45 )
            {
              v40 = v56;
              goto LABEL_77;
            }
            if ( j[4] )
            {
              v48 = j[2];
              LODWORD(v15) = v64;
              if ( v6 + v59 - 1 >= v48 )
              {
                v49 = j[3];
                if ( v6 <= v49 )
                {
                  break;
                }
              }
            }
          }
          if ( (_QWORD *)*j != v45 )
          {
            v25 = v6 + v59 - 1 > v49;
          }
          v44 = j[2];
          if ( v6 >= v48 )
          {
            v44 = v6;
          }
          v70 = v44;
          v65 = j;
          v43 = j;
          v40 = v56;
        }
        else
        {
LABEL_77:
          v25 = 0;
        }
        if ( v44 == -1 )
        {
          break;
        }
        v40 |= *((unsigned __int16 *)v42 + 74) + *((unsigned __int16 *)v42 + 76) - *((unsigned __int16 *)v42 + 75) > 0;
        v56 = v40;
        v50 = !v25;
        v26 = v59;
        v25 = 0;
      }
      while ( !v50 );
      v41 = (_QWORD *)*v41;
      v27 = (_QWORD **)(a2 + 512);
      v26 = v59;
      v25 = 0;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v51 = StartingIndex;
    }
    else
    {
      v51 = StartingIndex;
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
      {
        LODWORD(v55) = v15;
        LODWORD(v54) = StartingIndex;
        McTemplateU0ppdd_EtwWriteTransfer(v26, &bitmpsup_c7204, a1, &BitMapHeader, v54, v55);
      }
    }
    RtlSetBits(&BitMapHeader, v51, v15);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 -= v71;
    v77 = v5;
    v6 += v71;
    v76 = v6;
  }
  if ( v9 )
  {
    CcUnpinData(v9);
  }
}
