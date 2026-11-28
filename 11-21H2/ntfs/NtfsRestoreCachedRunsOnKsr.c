/*
 * XREFs of NtfsRestoreCachedRunsOnKsr @ 0x1C0194F44
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x1C0047550 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C0047620 (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsInsertCachedRun @ 0x1C01FCA9C (NtfsInsertCachedRun.c)
 *     NtfsGetStrippedMessageText @ 0x1C020B534 (NtfsGetStrippedMessageText.c)
 */

char __fastcall NtfsRestoreCachedRunsOnKsr(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // r14
  int v6; // r12d
  struct _MDL *v7; // r13
  ULONG v8; // edi
  __int64 v10; // rcx
  int ActivityIdIrp; // eax
  const GUID *v12; // rcx
  _OWORD *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  int v15; // esi
  int v16; // ecx
  unsigned int v17; // r8d
  _BYTE *v18; // rsi
  unsigned int v19; // r8d
  __int16 v20; // r12
  unsigned int v21; // edx
  unsigned int v22; // r9d
  __int64 v23; // rsi
  struct _MDL *PoolWithTag; // rax
  unsigned int v25; // edx
  __int64 v26; // rsi
  struct _MDL *v27; // r9
  unsigned int i; // r8d
  int v29; // r11d
  _QWORD *MappedSystemVa; // rsi
  char *v31; // r14
  PVOID *v32; // r12
  PVOID v33; // rax
  PVOID v34; // rax
  PVOID v35; // rax
  PVOID v36; // rax
  PVOID v37; // rax
  __int64 v38; // rax
  char *v39; // r14
  __int64 v40; // r13
  PVOID *v41; // r12
  void *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  char *v53; // rsi
  unsigned int k; // r12d
  unsigned int v55; // r14d
  unsigned int v56; // eax
  unsigned int n; // esi
  PVOID v58; // rcx
  PVOID v59; // rcx
  int ii; // esi
  LARGE_INTEGER v61; // rax
  LONGLONG v62; // rax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-1D8h]
  char v64; // [rsp+50h] [rbp-1A8h]
  _BYTE *v65; // [rsp+60h] [rbp-198h]
  int v66; // [rsp+6Ch] [rbp-18Ch]
  unsigned int v67; // [rsp+70h] [rbp-188h] BYREF
  int v68; // [rsp+74h] [rbp-184h]
  int v69; // [rsp+78h] [rbp-180h]
  __int64 v70; // [rsp+80h] [rbp-178h] BYREF
  struct _MDL *v71; // [rsp+88h] [rbp-170h]
  unsigned int v72; // [rsp+90h] [rbp-168h] BYREF
  char *j; // [rsp+98h] [rbp-160h]
  unsigned int v74; // [rsp+A0h] [rbp-158h]
  unsigned int v75; // [rsp+A4h] [rbp-154h]
  unsigned int m; // [rsp+A8h] [rbp-150h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-148h] BYREF
  _QWORD *v78; // [rsp+C0h] [rbp-138h]
  char *v79; // [rsp+C8h] [rbp-130h]
  __int64 v80; // [rsp+D0h] [rbp-128h]
  struct _MDL *v81; // [rsp+D8h] [rbp-120h]
  __int64 v82; // [rsp+E0h] [rbp-118h]
  char *v83; // [rsp+E8h] [rbp-110h]
  LARGE_INTEGER v84; // [rsp+F0h] [rbp-108h]
  __int64 v85; // [rsp+F8h] [rbp-100h]
  const GUID *v86[3]; // [rsp+100h] [rbp-F8h] BYREF
  PVOID P[2]; // [rsp+118h] [rbp-E0h] BYREF
  __int128 v88; // [rsp+128h] [rbp-D0h]
  __int64 v89; // [rsp+138h] [rbp-C0h]
  PVOID v90[2]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v91; // [rsp+150h] [rbp-A8h]
  __int64 v92; // [rsp+160h] [rbp-98h]
  _BYTE v93[48]; // [rsp+170h] [rbp-88h] BYREF

  v78 = a3;
  v82 = a1;
  v80 = a2;
  v70 = 0LL;
  v65 = 0LL;
  v67 = 0;
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v71 = 0LL;
  *(_OWORD *)P = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  *(_OWORD *)v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  memset(v86, 0, sizeof(v86));
  v8 = 0;
  v64 = 0;
  v66 = 0;
  *a3 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) == 0
    || (dword_1C00A4700 & 1) == 0
    || (dword_1C00A4700 & 6) != 0 )
  {
    return 0;
  }
  v10 = *(_QWORD *)(a1 + 104);
  if ( v10 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(v10, &v86[1]);
    v12 = (const GUID *)&v86[1];
    if ( ActivityIdIrp < 0 )
      v12 = 0LL;
    v86[0] = v12;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL, a1);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v86[1] = *ActivityIdThread;
      v86[0] = (const GUID *)&v86[1];
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v84 = PerformanceCounter;
  v15 = 2;
  while ( 1 )
  {
    v69 = v15;
    if ( !v15 )
      break;
    v5 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)--v15;
    v83 = v5;
    v70 = 0LL;
    v6 = KsrEnumeratePersistedMemory(v5, NtfsGetBlockIdForKSR, &v70);
    v68 = v6;
    if ( v6 >= 0 )
    {
      if ( v70 )
        break;
    }
  }
  if ( v6 < 0 || !v70 )
  {
    v8 = 27298;
    goto LABEL_109;
  }
  if ( *(_QWORD *)(a2 + 8208) )
  {
    v8 = 27299;
    goto LABEL_109;
  }
  v16 = KsrClaimPersistedMemory(v5, v70, v93, 8LL, 0, &v67);
  v68 = v16;
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    v8 = 27300;
    goto LABEL_109;
  }
  v17 = v67;
  if ( v67 <= 8 )
  {
    v18 = v93;
    v65 = v93;
    v21 = 0;
LABEL_37:
    v22 = 0;
    v74 = 0;
    while ( v21 < v17 )
    {
      v22 += *(_QWORD *)&v18[8 * v21] >> 40;
      v74 = v22;
      ++v21;
    }
    v23 = v22;
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v22 + 48, 0x4246744Eu);
    v7 = PoolWithTag;
    v71 = PoolWithTag;
    v25 = 0;
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->Next = 0LL;
      *(_OWORD *)&PoolWithTag->Process = 0LL;
      *(_OWORD *)&PoolWithTag->StartVa = 0LL;
      v26 = v23 << 12;
      v85 = v26;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v26 + 4095) >> 12) + 6);
      PoolWithTag->ByteCount = v26;
      PoolWithTag->MdlFlags = 8194;
      v27 = PoolWithTag + 1;
      v81 = PoolWithTag + 1;
      for ( i = 0; i < v67; ++i )
      {
        v29 = *(_DWORD *)&v65[8 * i];
        while ( 1 )
        {
          v75 = v25;
          if ( v25 >= (unsigned int)(*(_QWORD *)&v65[8 * i] >> 40) )
            break;
          v27->Next = (struct _MDL *)(v25 + v29);
          v27 = (struct _MDL *)((char *)v27 + 8);
          v81 = v27;
          ++v25;
        }
        v25 = 0;
      }
      if ( (PoolWithTag->MdlFlags & 5) != 0 )
        MappedSystemVa = PoolWithTag->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(PoolWithTag, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( MappedSystemVa )
      {
        if ( *(_DWORD *)MappedSystemVa == 2 )
        {
          j = 0LL;
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[2] )
          {
            v31 = (char *)(MappedSystemVa + 7);
            for ( j = (char *)(MappedSystemVa + 7); ; j = v31 )
            {
              if ( *(_DWORD *)v31 == 1 )
              {
                v32 = P;
              }
              else
              {
                if ( *(_DWORD *)v31 != 2 )
                  goto LABEL_109;
                v32 = v90;
              }
              v33 = ExAllocatePoolWithTag(
                      (POOL_TYPE)(PoolType | 0x10),
                      24LL * *((unsigned __int16 *)v31 + 4),
                      0x4246744Eu);
              *v32 = v33;
              if ( !v33 )
                break;
              v34 = ExAllocatePoolWithTag(
                      (POOL_TYPE)(PoolType | 0x10),
                      2LL * *((unsigned __int16 *)v31 + 4),
                      0x4246744Eu);
              v32[1] = v34;
              if ( !v34 )
                break;
              v35 = ExAllocatePoolWithTag(
                      (POOL_TYPE)(PoolType | 0x10),
                      2LL * *((unsigned __int16 *)v31 + 6),
                      0x4246744Eu);
              v32[2] = v35;
              if ( !v35 )
                break;
              v36 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
              v32[3] = v36;
              if ( !v36 )
                break;
              v37 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
              v32[4] = v37;
              if ( !v37 )
                break;
              v38 = *((unsigned int *)v31 + 1);
              if ( !(_DWORD)v38 )
              {
                v39 = (char *)(MappedSystemVa + 7);
                for ( j = (char *)(MappedSystemVa + 7); ; j = v39 )
                {
                  if ( *(_DWORD *)v39 == 1 )
                  {
                    v40 = *(_QWORD *)(a2 + 528);
                    v41 = P;
                  }
                  else
                  {
                    if ( *(_DWORD *)v39 != 2 )
                    {
                      v7 = v71;
                      goto LABEL_109;
                    }
                    v40 = *(_QWORD *)(a2 + 536);
                    v41 = v90;
                  }
                  memmove(*v41, &v39[*((unsigned int *)v39 + 5)], 24LL * *((unsigned __int16 *)v39 + 4));
                  v42 = *(void **)(v40 + 96);
                  if ( v42 )
                    ExFreePoolWithTag(v42, 0);
                  *(_QWORD *)(v40 + 96) = *v41;
                  *v41 = 0LL;
                  memmove(v41[1], &v39[*((unsigned int *)v39 + 6)], 2LL * *((unsigned __int16 *)v39 + 4));
                  v43 = *(void **)(v40 + 104);
                  if ( v43 )
                    ExFreePoolWithTag(v43, 0);
                  *(_QWORD *)(v40 + 104) = v41[1];
                  v41[1] = 0LL;
                  memmove(v41[2], &v39[*((unsigned int *)v39 + 7)], 2LL * *((unsigned __int16 *)v39 + 6));
                  v44 = *(void **)(v40 + 112);
                  if ( v44 )
                    ExFreePoolWithTag(v44, 0);
                  *(_QWORD *)(v40 + 112) = v41[2];
                  v41[2] = 0LL;
                  memmove(v41[3], &v39[*((unsigned int *)v39 + 8)], 4LL * *((unsigned __int16 *)v39 + 7));
                  v45 = *(void **)(v40 + 120);
                  if ( v45 )
                    ExFreePoolWithTag(v45, 0);
                  *(_QWORD *)(v40 + 120) = v41[3];
                  v41[3] = 0LL;
                  memmove(v41[4], &v39[*((unsigned int *)v39 + 9)], 4LL * *((unsigned __int16 *)v39 + 8));
                  v46 = *(void **)(v40 + 128);
                  if ( v46 )
                    ExFreePoolWithTag(v46, 0);
                  *(_QWORD *)(v40 + 128) = v41[4];
                  v41[4] = 0LL;
                  *(_WORD *)(v40 + 148) = *((_WORD *)v39 + 4);
                  v47 = *((unsigned __int16 *)v39 + 5);
                  *(_WORD *)(v40 + 150) = v47;
                  *(_WORD *)(v40 + 152) = *((_WORD *)v39 + 7);
                  *(_WORD *)(v40 + 154) = *((_WORD *)v39 + 8);
                  *(_WORD *)(v40 + 156) = *((_WORD *)v39 + 6);
                  v66 += v47;
                  v48 = *((unsigned int *)v39 + 1);
                  if ( !(_DWORD)v48 )
                    break;
                  v39 += v48;
                }
                *v78 = MappedSystemVa[3];
                v49 = MappedSystemVa[6];
                if ( v49 )
                  *(_QWORD *)(a2 + 4944) = v49;
                v50 = MappedSystemVa[4];
                if ( v50 && MappedSystemVa[5] )
                {
                  *(_QWORD *)(a2 + 1488) = v50;
                  *(_QWORD *)(a2 + 1496) = MappedSystemVa[5];
                }
                v64 = 1;
                v20 = 2;
                goto LABEL_32;
              }
              v31 += v38;
            }
            goto LABEL_109;
          }
        }
        else
        {
          if ( *(_DWORD *)MappedSystemVa != 1 )
          {
            v8 = 27303;
            goto LABEL_109;
          }
          v79 = 0LL;
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
          {
            *v78 = MappedSystemVa[2];
            v51 = MappedSystemVa[5];
            if ( v51 )
              *(_QWORD *)(a2 + 4944) = v51;
            v52 = MappedSystemVa[3];
            if ( v52 && MappedSystemVa[4] )
            {
              *(_QWORD *)(a2 + 1488) = v52;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
            }
            v53 = (char *)(MappedSystemVa + 6);
            v79 = v53;
            for ( k = 0; k < 2; ++k )
            {
              if ( (v53[6] & 1) != 0 )
              {
                v55 = 0;
                for ( m = 0; ; m = v55 )
                {
                  v56 = *((unsigned __int16 *)v53 + 2);
                  if ( v55 >= v56 )
                    break;
                  NtfsInsertCachedRun(v82, a2, *(_QWORD *)&v53[16 * v55 + 16], *(_QWORD *)&v53[16 * v55 + 24]);
                  ++v55;
                }
                v66 += v56;
              }
              if ( !*(_DWORD *)v53 )
                break;
              v53 += *((unsigned int *)v53 + 2);
              v79 = v53;
            }
            v64 = 1;
            v20 = 1;
            goto LABEL_110;
          }
        }
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
        v8 = 27304;
      }
      else
      {
        v8 = 27302;
      }
LABEL_109:
      v20 = 0;
LABEL_110:
      v18 = v65;
      goto LABEL_111;
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_30:
      v68 = -1073741670;
      v8 = 27301;
      v20 = 0;
LABEL_32:
      v7 = v71;
      goto LABEL_110;
    }
    v19 = 266254;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v19);
    goto LABEL_30;
  }
  v72 = 0;
  v18 = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v67, 0x4246744Eu);
  v65 = v18;
  if ( !v18 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v19 = 266222;
    goto LABEL_29;
  }
  v68 = KsrClaimPersistedMemory(v5, v70, v18, v67, 0, &v72);
  v21 = 0;
  if ( v68 >= 0 )
  {
    v17 = v72;
    v67 = v72;
    goto LABEL_37;
  }
  v8 = 27300;
  v20 = 0;
LABEL_111:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( v18 && v18 != v93 )
    ExFreePoolWithTag(v18, 0);
  for ( n = 0; n < 5; ++n )
  {
    v58 = P[n];
    if ( v58 )
      ExFreePoolWithTag(v58, 0);
    v59 = v90[n];
    if ( v59 )
      ExFreePoolWithTag(v59, 0);
  }
  for ( ii = 2; ii; --ii )
    KsrEnumeratePersistedMemory((char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(ii - 1), NtfsFreeBlockIdForKSR, 0LL);
  if ( v64 )
  {
    dword_1C00A4700 |= 2u;
    v61 = KeQueryPerformanceCounter(0LL);
    word_1C00A470C = v20;
    dword_1C00A4710 = v66;
    v62 = 1000 * (v61.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
    qword_1C00A4718 = v62;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
    {
      LOWORD(BugCheckOnFailure) = *(_WORD *)(a2 + 7920) >> 1;
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a2 + 7856,
        (unsigned __int16)BugCheckOnFailure,
        v86[0],
        a2,
        BugCheckOnFailure,
        *(_QWORD *)(a2 + 7928),
        a2 + 7856,
        v20,
        v66,
        v62);
    }
  }
  else
  {
    dword_1C00A4700 |= 4u;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      if ( v8 )
      {
        DestinationString = 0LL;
        NtfsGetStrippedMessageText(v8, &DestinationString);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
        {
          LOWORD(BugCheckOnFailure) = *(_WORD *)(a2 + 7920) >> 1;
          McTemplateK0phzr1jhzr4_EtwWriteTransfer(
            *(_QWORD *)(a2 + 7928),
            a2 + 7856,
            v86[0],
            a2,
            BugCheckOnFailure,
            *(_QWORD *)(a2 + 7928),
            a2 + 7856,
            DestinationString.Length >> 1,
            DestinationString.Buffer);
        }
      }
    }
  }
  return v64;
}
