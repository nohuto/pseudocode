/*
 * XREFs of NtfsRestoreCachedRunsOnKsr @ 0x1C0194E2C
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x1C0037348 (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x1C004A108 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsInsertCachedRun @ 0x1C014F388 (NtfsInsertCachedRun.c)
 *     NtfsGetStrippedMessageText @ 0x1C0214DC8 (NtfsGetStrippedMessageText.c)
 */

char __fastcall NtfsRestoreCachedRunsOnKsr(PVOID *a1, __int64 a2, _QWORD *a3)
{
  char *v4; // r14
  ULONG v5; // edi
  char v6; // r12
  __int64 v7; // r15
  PVOID v9; // rcx
  int ActivityIdIrp; // eax
  const GUID *v11; // rcx
  _OWORD *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v14; // rsi
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // r8d
  _BYTE *v18; // rsi
  int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // r9d
  __int64 v22; // rsi
  struct _MDL *PoolWithTag; // rax
  unsigned int v24; // edx
  __int64 v25; // rsi
  struct _MDL *v26; // r9
  unsigned int v27; // r8d
  _BYTE *v28; // r11
  int v29; // esi
  _QWORD *MappedSystemVa; // rsi
  char *v31; // r14
  char *v32; // rcx
  PVOID *v33; // rax
  PVOID v34; // rax
  PVOID v35; // rax
  PVOID v36; // rax
  PVOID v37; // rax
  PVOID v38; // rax
  __int64 v39; // rax
  PVOID *v40; // rax
  PVOID v41; // rcx
  PVOID v42; // rcx
  PVOID *v43; // r9
  PVOID v44; // rcx
  PVOID *v45; // r9
  PVOID v46; // rcx
  PVOID *v47; // r9
  PVOID v48; // rcx
  PVOID *v49; // r9
  PVOID *v50; // rdx
  PVOID v51; // rcx
  PVOID *v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rax
  char *v59; // rsi
  unsigned int v60; // ecx
  unsigned int v61; // r14d
  unsigned int v62; // eax
  unsigned int m; // esi
  PVOID v64; // rcx
  PVOID v65; // rcx
  int n; // esi
  LARGE_INTEGER v67; // rax
  LONGLONG v68; // rax
  char v69; // [rsp+60h] [rbp-1B8h]
  PVOID *v70; // [rsp+70h] [rbp-1A8h] BYREF
  _BYTE *v71; // [rsp+78h] [rbp-1A0h]
  unsigned int j; // [rsp+80h] [rbp-198h]
  unsigned int v73; // [rsp+84h] [rbp-194h]
  int v74; // [rsp+88h] [rbp-190h]
  unsigned int v75; // [rsp+8Ch] [rbp-18Ch] BYREF
  int v76; // [rsp+90h] [rbp-188h]
  int v77; // [rsp+94h] [rbp-184h]
  __int64 v78; // [rsp+98h] [rbp-180h]
  PVOID *v79; // [rsp+A0h] [rbp-178h]
  int v80; // [rsp+A8h] [rbp-170h]
  char *i; // [rsp+B0h] [rbp-168h]
  __int64 v82; // [rsp+B8h] [rbp-160h] BYREF
  PMDL MemoryDescriptorList; // [rsp+C0h] [rbp-158h]
  unsigned int v84; // [rsp+C8h] [rbp-150h]
  unsigned int v85; // [rsp+CCh] [rbp-14Ch]
  unsigned int k; // [rsp+D0h] [rbp-148h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-140h] BYREF
  _QWORD *v88; // [rsp+E8h] [rbp-130h]
  char *v89; // [rsp+F0h] [rbp-128h]
  __int64 v90; // [rsp+F8h] [rbp-120h]
  struct _MDL *v91; // [rsp+100h] [rbp-118h]
  char *v92; // [rsp+108h] [rbp-110h]
  LARGE_INTEGER v93; // [rsp+110h] [rbp-108h]
  __int64 v94; // [rsp+118h] [rbp-100h]
  const GUID *v95[3]; // [rsp+120h] [rbp-F8h] BYREF
  PVOID P[2]; // [rsp+138h] [rbp-E0h] BYREF
  __int128 v97; // [rsp+148h] [rbp-D0h]
  __int64 v98; // [rsp+158h] [rbp-C0h]
  PVOID v99[2]; // [rsp+160h] [rbp-B8h] BYREF
  __int128 v100; // [rsp+170h] [rbp-A8h]
  __int64 v101; // [rsp+180h] [rbp-98h]
  _BYTE v102[48]; // [rsp+190h] [rbp-88h] BYREF

  v88 = a3;
  v79 = a1;
  v90 = a2;
  v82 = 0LL;
  v71 = 0LL;
  v75 = 0;
  v4 = 0LL;
  LODWORD(v70) = 0;
  MemoryDescriptorList = 0LL;
  *(_OWORD *)P = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  *(_OWORD *)v99 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  memset(v95, 0, sizeof(v95));
  v5 = 0;
  v6 = 0;
  v74 = 0;
  LOBYTE(v7) = 68;
  v78 = 266308LL;
  v69 = 0;
  v76 = 0;
  v73 = 0;
  *a3 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) == 0
    || (dword_1C00A86E8 & 1) == 0
    || (dword_1C00A86E8 & 6) != 0 )
  {
    return 0;
  }
  v9 = a1[13];
  if ( v9 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(v9, &v95[1]);
    v11 = (const GUID *)&v95[1];
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    v95[0] = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v95[1] = *ActivityIdThread;
      v95[0] = (const GUID *)&v95[1];
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v93 = PerformanceCounter;
  LODWORD(v14) = 2;
  v80 = 2;
  v15 = (int)v70;
  while ( (_DWORD)v14 )
  {
    v14 = (unsigned int)(v14 - 1);
    v4 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * v14;
    v92 = v4;
    v82 = 0LL;
    v15 = KsrEnumeratePersistedMemory(v4, NtfsGetBlockIdForKSR, &v82);
    v77 = v15;
    if ( v15 >= 0 )
    {
      if ( v82 )
        break;
    }
    v80 = v14;
  }
  if ( v15 < 0 || !v82 )
  {
    v5 = 27298;
    v6 = v15;
    v74 = v15;
    v7 = 0x24D0004107BLL;
    goto LABEL_111;
  }
  if ( *(_QWORD *)(a2 + 8224) )
  {
    v5 = 27299;
    v7 = 0x24E00041082LL;
LABEL_111:
    v78 = v7;
    goto LABEL_112;
  }
  v16 = KsrClaimPersistedMemory(v4, v82, v102, 8LL, 0, &v75);
  v77 = v16;
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    v5 = 27300;
    v6 = v16;
    v74 = v16;
    v7 = 0x24F0004108CLL;
    goto LABEL_111;
  }
  v17 = v75;
  if ( v75 <= 8 )
  {
    v18 = v102;
    v71 = v102;
    v20 = 0;
LABEL_36:
    v21 = 0;
    v84 = 0;
    while ( 1 )
    {
      j = v20;
      if ( v20 >= v17 )
        break;
      v21 += *(_QWORD *)&v18[8 * v20] >> 40;
      v84 = v21;
      ++v20;
    }
    v22 = v21;
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v21 + 48, 0x4246744Eu);
    MemoryDescriptorList = PoolWithTag;
    v24 = 0;
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->Next = 0LL;
      *(_OWORD *)&PoolWithTag->Process = 0LL;
      *(_OWORD *)&PoolWithTag->StartVa = 0LL;
      v25 = v22 << 12;
      v94 = v25;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v25 + 4095) >> 12) + 6);
      PoolWithTag->ByteCount = v25;
      PoolWithTag->MdlFlags = 8194;
      v26 = PoolWithTag + 1;
      v91 = PoolWithTag + 1;
      v27 = 0;
      j = 0;
      v28 = v71;
      while ( v27 < v75 )
      {
        v29 = *(_DWORD *)&v28[8 * v27];
        while ( 1 )
        {
          v85 = v24;
          if ( v24 >= (unsigned int)(*(_QWORD *)&v28[8 * v27] >> 40) )
            break;
          v26->Next = (struct _MDL *)(v24 + v29);
          v26 = (struct _MDL *)((char *)v26 + 8);
          v91 = v26;
          ++v24;
        }
        j = ++v27;
        v24 = 0;
      }
      if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
        MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( MappedSystemVa )
      {
        if ( *(_DWORD *)MappedSystemVa == 2 )
        {
          i = 0LL;
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[2] )
          {
            v31 = (char *)(MappedSystemVa + 7);
            v32 = (char *)(MappedSystemVa + 7);
            for ( i = (char *)(MappedSystemVa + 7); ; i += v39 )
            {
              if ( *(_DWORD *)v32 == 1 )
              {
                v33 = P;
              }
              else
              {
                if ( *(_DWORD *)v32 != 2 )
                  goto LABEL_112;
                v33 = v99;
              }
              v70 = v33;
              v34 = ExAllocatePoolWithTag(
                      (POOL_TYPE)(PoolType | 0x10),
                      24LL * *((unsigned __int16 *)v32 + 4),
                      0x4246744Eu);
              *v70 = v34;
              if ( !v34 )
                break;
              v35 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)i + 4), 0x4246744Eu);
              v70[1] = v35;
              if ( !v35 )
                break;
              v36 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)i + 6), 0x4246744Eu);
              v70[2] = v36;
              if ( !v36 )
                break;
              v37 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
              v70[3] = v37;
              if ( !v37 )
                break;
              v38 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
              v70[4] = v38;
              if ( !v38 )
                break;
              v39 = *((unsigned int *)i + 1);
              if ( !(_DWORD)v39 )
              {
                for ( i = (char *)(MappedSystemVa + 7); ; i = v31 )
                {
                  if ( *(_DWORD *)v31 == 1 )
                  {
                    v40 = *(PVOID **)(a2 + 528);
                    v79 = P;
                    v41 = P[0];
                  }
                  else
                  {
                    if ( *(_DWORD *)v31 != 2 )
                      goto LABEL_112;
                    v40 = *(PVOID **)(a2 + 536);
                    v79 = v99;
                    v41 = v99[0];
                  }
                  v70 = v40;
                  memmove(v41, &v31[*((unsigned int *)v31 + 5)], 24LL * *((unsigned __int16 *)v31 + 4));
                  v42 = v70[12];
                  if ( v42 )
                    ExFreePoolWithTag(v42, 0);
                  v43 = v79;
                  v70[12] = *v79;
                  *v43 = 0LL;
                  memmove(v43[1], &v31[*((unsigned int *)v31 + 6)], 2LL * *((unsigned __int16 *)v31 + 4));
                  v44 = v70[13];
                  if ( v44 )
                    ExFreePoolWithTag(v44, 0);
                  v45 = v79;
                  v70[13] = v79[1];
                  v45[1] = 0LL;
                  memmove(v45[2], &v31[*((unsigned int *)v31 + 7)], 2LL * *((unsigned __int16 *)v31 + 6));
                  v46 = v70[14];
                  if ( v46 )
                    ExFreePoolWithTag(v46, 0);
                  v47 = v79;
                  v70[14] = v79[2];
                  v47[2] = 0LL;
                  memmove(v47[3], &v31[*((unsigned int *)v31 + 8)], 4LL * *((unsigned __int16 *)v31 + 7));
                  v48 = v70[15];
                  if ( v48 )
                    ExFreePoolWithTag(v48, 0);
                  v49 = v79;
                  v70[15] = v79[3];
                  v49[3] = 0LL;
                  memmove(v49[4], &v31[*((unsigned int *)v31 + 9)], 4LL * *((unsigned __int16 *)v31 + 8));
                  v50 = v70;
                  v51 = v70[16];
                  if ( v51 )
                  {
                    ExFreePoolWithTag(v51, 0);
                    v50 = v70;
                  }
                  v52 = v79;
                  v50[16] = v79[4];
                  v52[4] = 0LL;
                  *((_WORD *)v50 + 74) = *((_WORD *)v31 + 4);
                  LODWORD(v52) = *((unsigned __int16 *)v31 + 5);
                  *((_WORD *)v50 + 75) = (_WORD)v52;
                  *((_WORD *)v50 + 76) = *((_WORD *)v31 + 7);
                  *((_WORD *)v50 + 77) = *((_WORD *)v31 + 8);
                  *((_WORD *)v50 + 78) = *((_WORD *)v31 + 6);
                  v73 += (unsigned int)v52;
                  v53 = *((unsigned int *)v31 + 1);
                  if ( !(_DWORD)v53 )
                    break;
                  v31 += v53;
                }
                *v88 = MappedSystemVa[3];
                v54 = MappedSystemVa[6];
                if ( v54 )
                  *(_QWORD *)(a2 + 4960) = v54;
                v55 = MappedSystemVa[4];
                if ( v55 && MappedSystemVa[5] )
                {
                  *(_QWORD *)(a2 + 1488) = v55;
                  *(_QWORD *)(a2 + 1496) = MappedSystemVa[5];
                }
                v69 = 1;
                v56 = 2;
                goto LABEL_90;
              }
              v32 = &i[v39];
            }
            goto LABEL_112;
          }
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
          v5 = 27304;
          v7 = 0x254000410F2LL;
        }
        else if ( *(_DWORD *)MappedSystemVa == 1 )
        {
          v89 = 0LL;
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
          {
            *v88 = MappedSystemVa[2];
            v57 = MappedSystemVa[5];
            if ( v57 )
              *(_QWORD *)(a2 + 4960) = v57;
            v58 = MappedSystemVa[3];
            if ( v58 && MappedSystemVa[4] )
            {
              *(_QWORD *)(a2 + 1488) = v58;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
            }
            v59 = (char *)(MappedSystemVa + 6);
            v89 = v59;
            v60 = 0;
            for ( j = 0; v60 < 2; j = v60 )
            {
              if ( (v59[6] & 1) != 0 )
              {
                v61 = 0;
                for ( k = 0; ; k = v61 )
                {
                  v62 = *((unsigned __int16 *)v59 + 2);
                  if ( v61 >= v62 )
                    break;
                  NtfsInsertCachedRun(
                    (__int64)v79,
                    a2,
                    *(_QWORD *)&v59[16 * v61 + 16],
                    *(_QWORD *)&v59[16 * v61 + 24],
                    0);
                  ++v61;
                }
                v73 += v62;
                v60 = j;
              }
              if ( !*(_DWORD *)v59 )
                break;
              v59 += *((unsigned int *)v59 + 2);
              v89 = v59;
              ++v60;
            }
            v69 = 1;
            v56 = 1;
LABEL_90:
            v76 = v56;
            goto LABEL_112;
          }
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
          v5 = 27304;
          v7 = 0x255000411DFLL;
        }
        else
        {
          v5 = 27303;
          v7 = 0x2560004122CLL;
        }
      }
      else
      {
        v5 = 27302;
        v7 = 0x253000410E4LL;
      }
      goto LABEL_111;
    }
    v6 = -102;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x410BEu);
    v7 = 0x252000410C1LL;
LABEL_31:
    v77 = -1073741670;
    v5 = 27301;
    v74 = -1073741670;
    v78 = v7;
    v76 = 0;
LABEL_112:
    v18 = v71;
    goto LABEL_113;
  }
  LODWORD(v70) = 0;
  v18 = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v75, 0x4246744Eu);
  v71 = v18;
  if ( !v18 )
  {
    v6 = -102;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4109Au);
    v7 = 0x2500004109DLL;
    goto LABEL_31;
  }
  v19 = KsrClaimPersistedMemory(v4, v82, v18, v75, 0, &v70);
  v77 = v19;
  v20 = 0;
  if ( v19 >= 0 )
  {
    v17 = (unsigned int)v70;
    v75 = (unsigned int)v70;
    goto LABEL_36;
  }
  v5 = 27300;
  v6 = v19;
  v74 = v19;
  LOBYTE(v7) = -88;
  v78 = 0x251000410A8LL;
LABEL_113:
  if ( MemoryDescriptorList )
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  if ( v18 && v18 != v102 )
    ExFreePoolWithTag(v18, 0);
  for ( m = 0; m < 5; ++m )
  {
    v64 = P[m];
    if ( v64 )
      ExFreePoolWithTag(v64, 0);
    v65 = v99[m];
    if ( v65 )
      ExFreePoolWithTag(v65, 0);
  }
  for ( n = 2; n; --n )
    KsrEnumeratePersistedMemory((char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(n - 1), NtfsFreeBlockIdForKSR, 0LL);
  if ( v69 )
  {
    dword_1C00A86E8 |= 2u;
    v67 = KeQueryPerformanceCounter(0LL);
    word_1C00A86F4 = v76;
    dword_1C00A86F8 = v73;
    v68 = 1000 * (v67.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
    qword_1C00A8700 = v68;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a2 + 7872,
        &NTFS_KSR_RESTORE_SUCCEEDED,
        v95[0],
        v73,
        *(_WORD *)(a2 + 7936) >> 1,
        *(_QWORD *)(a2 + 7944),
        a2 + 7872,
        v76,
        v73,
        v68);
  }
  else
  {
    dword_1C00A86E8 |= 4u;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      if ( v5 )
      {
        DestinationString = 0LL;
        NtfsGetStrippedMessageText(v5, &DestinationString);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
          McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
            *(_QWORD *)(a2 + 7944),
            &NTFS_KSR_RESTORE_FAILED,
            v95[0],
            *(_WORD *)(a2 + 7936) >> 1,
            *(_WORD *)(a2 + 7936) >> 1,
            *(_QWORD *)(a2 + 7944),
            a2 + 7872,
            DestinationString.Length >> 1,
            (__int64)DestinationString.Buffer,
            v6,
            v7);
      }
    }
  }
  return v69;
}
