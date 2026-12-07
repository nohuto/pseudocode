/*
 * XREFs of NtfsRestoreCachedRunsOnKsr
 * Callers:
 *     NtfsScanEntireBitmap
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsGetStrippedMessageText
 *     NtfsInsertCachedRun
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsRestoreCachedRunsOnKsr(PVOID *a1, __int64 a2, _QWORD *a3)
{
  char *v4; // r14
  ULONG v5; // edi
  char v6; // r12
  __int64 v7; // r15
  _IRP *v9; // rcx
  NTSTATUS ActivityIdIrp; // eax
  const GUID *v11; // rcx
  LPCGUID ActivityIdThread; // rax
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
  _MDL *PoolWithTag; // rax
  unsigned int v24; // edx
  __int64 v25; // rsi
  _MDL *v26; // r9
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
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-1F8h]
  __int64 BugCheckOnFailurea; // [rsp+20h] [rbp-1F8h]
  char v71; // [rsp+60h] [rbp-1B8h]
  PVOID *v72; // [rsp+70h] [rbp-1A8h] BYREF
  _BYTE *v73; // [rsp+78h] [rbp-1A0h]
  unsigned int j; // [rsp+80h] [rbp-198h]
  unsigned int v75; // [rsp+84h] [rbp-194h]
  int v76; // [rsp+88h] [rbp-190h]
  unsigned int v77; // [rsp+8Ch] [rbp-18Ch] BYREF
  int v78; // [rsp+90h] [rbp-188h]
  int v79; // [rsp+94h] [rbp-184h]
  __int64 v80; // [rsp+98h] [rbp-180h]
  PVOID *v81; // [rsp+A0h] [rbp-178h]
  int v82; // [rsp+A8h] [rbp-170h]
  char *i; // [rsp+B0h] [rbp-168h]
  __int64 v84; // [rsp+B8h] [rbp-160h] BYREF
  PMDL MemoryDescriptorList; // [rsp+C0h] [rbp-158h]
  unsigned int v86; // [rsp+C8h] [rbp-150h]
  unsigned int v87; // [rsp+CCh] [rbp-14Ch]
  unsigned int k; // [rsp+D0h] [rbp-148h]
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-140h] BYREF
  _QWORD *v90; // [rsp+E8h] [rbp-130h]
  char *v91; // [rsp+F0h] [rbp-128h]
  __int64 v92; // [rsp+F8h] [rbp-120h]
  _MDL *v93; // [rsp+100h] [rbp-118h]
  char *v94; // [rsp+108h] [rbp-110h]
  LARGE_INTEGER v95; // [rsp+110h] [rbp-108h]
  __int64 v96; // [rsp+118h] [rbp-100h]
  const GUID *Guid[3]; // [rsp+120h] [rbp-F8h] BYREF
  PVOID P[2]; // [rsp+138h] [rbp-E0h] BYREF
  __int128 v99; // [rsp+148h] [rbp-D0h]
  __int64 v100; // [rsp+158h] [rbp-C0h]
  PVOID v101[2]; // [rsp+160h] [rbp-B8h] BYREF
  __int128 v102; // [rsp+170h] [rbp-A8h]
  __int64 v103; // [rsp+180h] [rbp-98h]
  _BYTE v104[48]; // [rsp+190h] [rbp-88h] BYREF

  v90 = a3;
  v81 = a1;
  v92 = a2;
  v84 = 0LL;
  v73 = 0LL;
  v77 = 0;
  v4 = 0LL;
  LODWORD(v72) = 0;
  MemoryDescriptorList = 0LL;
  *(_OWORD *)P = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  *(_OWORD *)v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  memset(Guid, 0, sizeof(Guid));
  v5 = 0;
  v6 = 0;
  v76 = 0;
  LOBYTE(v7) = 68;
  v80 = 266308LL;
  v71 = 0;
  v78 = 0;
  v75 = 0;
  *a3 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) == 0
    || (dword_1C00A86E8 & 1) == 0
    || (dword_1C00A86E8 & 6) != 0 )
  {
    return 0;
  }
  v9 = (_IRP *)a1[13];
  if ( v9 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(v9, (LPGUID)&Guid[1]);
    v11 = (const GUID *)&Guid[1];
    if ( ActivityIdIrp < 0 )
    {
      v11 = 0LL;
    }
    Guid[0] = v11;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&Guid[1] = *ActivityIdThread;
      Guid[0] = (const GUID *)&Guid[1];
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v95 = PerformanceCounter;
  LODWORD(v14) = 2;
  v82 = 2;
  v15 = (int)v72;
  while ( (_DWORD)v14 )
  {
    v14 = (unsigned int)(v14 - 1);
    v4 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * v14;
    v94 = v4;
    v84 = 0LL;
    v15 = KsrEnumeratePersistedMemory((__int64)v4, (__int64)NtfsGetBlockIdForKSR, (__int64)&v84);
    v79 = v15;
    if ( v15 >= 0 )
    {
      if ( v84 )
      {
        break;
      }
    }
    v82 = v14;
  }
  if ( v15 < 0 || !v84 )
  {
    v5 = 27298;
    v6 = v15;
    v76 = v15;
    v7 = 0x24D0004107BLL;
    goto LABEL_111;
  }
  if ( *(_QWORD *)(a2 + 8224) )
  {
    v5 = 27299;
    v7 = 0x24E00041082LL;
LABEL_111:
    v80 = v7;
    goto LABEL_112;
  }
  LODWORD(BugCheckOnFailure) = 0;
  v16 = KsrClaimPersistedMemory((__int64)v4, v84, (__int64)v104, 8LL, BugCheckOnFailure, (__int64)&v77);
  v79 = v16;
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    v5 = 27300;
    v6 = v16;
    v76 = v16;
    v7 = 0x24F0004108CLL;
    goto LABEL_111;
  }
  v17 = v77;
  if ( v77 <= 8 )
  {
    v18 = v104;
    v73 = v104;
    v20 = 0;
LABEL_36:
    v21 = 0;
    v86 = 0;
    while ( 1 )
    {
      j = v20;
      if ( v20 >= v17 )
      {
        break;
      }
      v21 += *(_QWORD *)&v18[8 * v20] >> 40;
      v86 = v21;
      ++v20;
    }
    v22 = v21;
    PoolWithTag = (_MDL *)ExAllocatePoolWithTag(NonPagedPoolNx, 8LL * v21 + 48, 'BFtN');
    MemoryDescriptorList = PoolWithTag;
    v24 = 0;
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->Next = 0LL;
      *(_OWORD *)&PoolWithTag->Process = 0LL;
      *(_OWORD *)&PoolWithTag->StartVa = 0LL;
      v25 = v22 << 12;
      v96 = v25;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v25 + 4095) >> 12) + 6);
      PoolWithTag->ByteCount = v25;
      PoolWithTag->MdlFlags = 8194;
      v26 = PoolWithTag + 1;
      v93 = PoolWithTag + 1;
      v27 = 0;
      j = 0;
      v28 = v73;
      while ( v27 < v77 )
      {
        v29 = *(_DWORD *)&v28[8 * v27];
        while ( 1 )
        {
          v87 = v24;
          if ( v24 >= (unsigned int)(*(_QWORD *)&v28[8 * v27] >> 40) )
          {
            break;
          }
          v26->Next = (_MDL *)(v24 + v29);
          v26 = (_MDL *)((char *)v26 + 8);
          v93 = v26;
          ++v24;
        }
        j = ++v27;
        v24 = 0;
      }
      if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
      }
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
                {
                  goto LABEL_112;
                }
                v33 = v101;
              }
              v72 = v33;
              v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 24LL * *((unsigned __int16 *)v32 + 4), 'BFtN');
              *v72 = v34;
              if ( !v34 )
              {
                break;
              }
              v35 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)i + 4), 'BFtN');
              v72[1] = v35;
              if ( !v35 )
              {
                break;
              }
              v36 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)i + 6), 'BFtN');
              v72[2] = v36;
              if ( !v36 )
              {
                break;
              }
              v37 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 'BFtN');
              v72[3] = v37;
              if ( !v37 )
              {
                break;
              }
              v38 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 'BFtN');
              v72[4] = v38;
              if ( !v38 )
              {
                break;
              }
              v39 = *((unsigned int *)i + 1);
              if ( !(_DWORD)v39 )
              {
                for ( i = (char *)(MappedSystemVa + 7); ; i = v31 )
                {
                  if ( *(_DWORD *)v31 == 1 )
                  {
                    v40 = *(PVOID **)(a2 + 528);
                    v81 = P;
                    v41 = P[0];
                  }
                  else
                  {
                    if ( *(_DWORD *)v31 != 2 )
                    {
                      goto LABEL_112;
                    }
                    v40 = *(PVOID **)(a2 + 536);
                    v81 = v101;
                    v41 = v101[0];
                  }
                  v72 = v40;
                  memmove(v41, &v31[*((unsigned int *)v31 + 5)], 24LL * *((unsigned __int16 *)v31 + 4));
                  v42 = v72[12];
                  if ( v42 )
                  {
                    ExFreePoolWithTag(v42, 0);
                  }
                  v43 = v81;
                  v72[12] = *v81;
                  *v43 = 0LL;
                  memmove(v43[1], &v31[*((unsigned int *)v31 + 6)], 2LL * *((unsigned __int16 *)v31 + 4));
                  v44 = v72[13];
                  if ( v44 )
                  {
                    ExFreePoolWithTag(v44, 0);
                  }
                  v45 = v81;
                  v72[13] = v81[1];
                  v45[1] = 0LL;
                  memmove(v45[2], &v31[*((unsigned int *)v31 + 7)], 2LL * *((unsigned __int16 *)v31 + 6));
                  v46 = v72[14];
                  if ( v46 )
                  {
                    ExFreePoolWithTag(v46, 0);
                  }
                  v47 = v81;
                  v72[14] = v81[2];
                  v47[2] = 0LL;
                  memmove(v47[3], &v31[*((unsigned int *)v31 + 8)], 4LL * *((unsigned __int16 *)v31 + 7));
                  v48 = v72[15];
                  if ( v48 )
                  {
                    ExFreePoolWithTag(v48, 0);
                  }
                  v49 = v81;
                  v72[15] = v81[3];
                  v49[3] = 0LL;
                  memmove(v49[4], &v31[*((unsigned int *)v31 + 9)], 4LL * *((unsigned __int16 *)v31 + 8));
                  v50 = v72;
                  v51 = v72[16];
                  if ( v51 )
                  {
                    ExFreePoolWithTag(v51, 0);
                    v50 = v72;
                  }
                  v52 = v81;
                  v50[16] = v81[4];
                  v52[4] = 0LL;
                  *((_WORD *)v50 + 74) = *((_WORD *)v31 + 4);
                  LODWORD(v52) = *((unsigned __int16 *)v31 + 5);
                  *((_WORD *)v50 + 75) = (_WORD)v52;
                  *((_WORD *)v50 + 76) = *((_WORD *)v31 + 7);
                  *((_WORD *)v50 + 77) = *((_WORD *)v31 + 8);
                  *((_WORD *)v50 + 78) = *((_WORD *)v31 + 6);
                  v75 += (unsigned int)v52;
                  v53 = *((unsigned int *)v31 + 1);
                  if ( !(_DWORD)v53 )
                  {
                    break;
                  }
                  v31 += v53;
                }
                *v90 = MappedSystemVa[3];
                v54 = MappedSystemVa[6];
                if ( v54 )
                {
                  *(_QWORD *)(a2 + 4960) = v54;
                }
                v55 = MappedSystemVa[4];
                if ( v55 && MappedSystemVa[5] )
                {
                  *(_QWORD *)(a2 + 1488) = v55;
                  *(_QWORD *)(a2 + 1496) = MappedSystemVa[5];
                }
                v71 = 1;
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
          v91 = 0LL;
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
          {
            *v90 = MappedSystemVa[2];
            v57 = MappedSystemVa[5];
            if ( v57 )
            {
              *(_QWORD *)(a2 + 4960) = v57;
            }
            v58 = MappedSystemVa[3];
            if ( v58 && MappedSystemVa[4] )
            {
              *(_QWORD *)(a2 + 1488) = v58;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
            }
            v59 = (char *)(MappedSystemVa + 6);
            v91 = v59;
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
                  {
                    break;
                  }
                  NtfsInsertCachedRun(
                    (__int64)v81,
                    a2,
                    *(_QWORD *)&v59[16 * v61 + 16],
                    *(_QWORD *)&v59[16 * v61 + 24],
                    0);
                  ++v61;
                }
                v75 += v62;
                v60 = j;
              }
              if ( !*(_DWORD *)v59 )
              {
                break;
              }
              v59 += *((unsigned int *)v59 + 2);
              v91 = v59;
              ++v60;
            }
            v71 = 1;
            v56 = 1;
LABEL_90:
            v78 = v56;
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
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x410BEu);
    }
    v7 = 0x252000410C1LL;
LABEL_31:
    v79 = -1073741670;
    v5 = 27301;
    v76 = -1073741670;
    v80 = v7;
    v78 = 0;
LABEL_112:
    v18 = v73;
    goto LABEL_113;
  }
  LODWORD(v72) = 0;
  v18 = ExAllocatePoolWithTag(NonPagedPoolNx, 8LL * v77, 'BFtN');
  v73 = v18;
  if ( !v18 )
  {
    v6 = -102;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4109Au);
    }
    v7 = 0x2500004109DLL;
    goto LABEL_31;
  }
  LODWORD(BugCheckOnFailurea) = 0;
  v19 = KsrClaimPersistedMemory((__int64)v4, v84, (__int64)v18, v77, BugCheckOnFailurea, (__int64)&v72);
  v79 = v19;
  v20 = 0;
  if ( v19 >= 0 )
  {
    v17 = (unsigned int)v72;
    v77 = (unsigned int)v72;
    goto LABEL_36;
  }
  v5 = 27300;
  v6 = v19;
  v76 = v19;
  LOBYTE(v7) = -88;
  v80 = 0x251000410A8LL;
LABEL_113:
  if ( MemoryDescriptorList )
  {
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  }
  if ( v18 && v18 != v104 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  for ( m = 0; m < 5; ++m )
  {
    v64 = P[m];
    if ( v64 )
    {
      ExFreePoolWithTag(v64, 0);
    }
    v65 = v101[m];
    if ( v65 )
    {
      ExFreePoolWithTag(v65, 0);
    }
  }
  for ( n = 2; n; --n )
  {
    KsrEnumeratePersistedMemory(
      (__int64)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(n - 1),
      (__int64)NtfsFreeBlockIdForKSR,
      0LL);
  }
  if ( v71 )
  {
    dword_1C00A86E8 |= 2u;
    v67 = KeQueryPerformanceCounter(0LL);
    word_1C00A86F4 = v78;
    dword_1C00A86F8 = v75;
    v68 = 1000 * (v67.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
    qword_1C00A8700 = v68;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
    {
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a2 + 7872,
        &NTFS_KSR_RESTORE_SUCCEEDED,
        Guid[0],
        v75,
        *(_WORD *)(a2 + 7936) >> 1,
        *(_QWORD *)(a2 + 7944),
        a2 + 7872,
        v78,
        v75,
        v68);
    }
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
        {
          McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
            *(_QWORD *)(a2 + 7944),
            &NTFS_KSR_RESTORE_FAILED,
            Guid[0],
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
  }
  return v71;
}
