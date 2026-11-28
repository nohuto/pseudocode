/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C0230380
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C001806C (NtfsLockUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C0154564 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IO_STATUS_BLOCK *a2)
{
  __int64 v2; // r15
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  __int64 v9; // r13
  unsigned int *v10; // rdi
  unsigned int v11; // r12d
  _QWORD *v12; // rsi
  unsigned int v13; // eax
  size_t v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // r11d
  int v21; // r10d
  signed __int64 v22; // r9
  __int16 v23; // cx
  int v24; // eax
  char v25; // dl
  ULONG i; // eax
  __int64 v27; // rax
  signed __int64 v28; // r12
  __int16 v29; // ax
  LARGE_INTEGER v30; // rdx
  ULONG v31; // r15d
  char v32; // r8
  ULONG j; // eax
  unsigned __int16 v34; // r9
  LONGLONG v35; // r12
  unsigned __int64 v36; // rdx
  __int64 QuadPart; // r8
  int v38; // ecx
  __int64 v39; // rdx
  unsigned int v40; // ecx
  _IO_STATUS_BLOCK *v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // r10
  __int64 v44; // rdx
  __int16 v45; // ax
  unsigned int v46; // r9d
  char *v47; // r11
  char v48; // cl
  LONGLONG v49; // rdi
  __int64 v50; // r9
  __int64 v51; // rax
  LONGLONG v52; // rbx
  char v53; // cl
  ULONG k; // r15d
  ULONG v55; // r10d
  unsigned int v56; // r8d
  PIRP v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // r8
  unsigned int v60; // r11d
  unsigned int v61; // ebx
  LARGE_INTEGER v62; // rcx
  LARGE_INTEGER v63; // rdx
  unsigned int v64; // edx
  signed __int64 v65; // rcx
  int v66; // eax
  PIRP v67; // rbx
  struct _MDL *v68; // rcx
  __int64 v69; // r9
  PIRP v70; // rbx
  struct _MDL *v71; // rcx
  char v72; // [rsp+71h] [rbp-157h]
  char v73; // [rsp+72h] [rbp-156h]
  char v74; // [rsp+72h] [rbp-156h]
  char v75; // [rsp+73h] [rbp-155h]
  signed int v76; // [rsp+74h] [rbp-154h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-150h] BYREF
  unsigned __int16 v78; // [rsp+80h] [rbp-148h]
  int v79; // [rsp+84h] [rbp-144h]
  int v80; // [rsp+88h] [rbp-140h]
  __int64 v81; // [rsp+90h] [rbp-138h] BYREF
  ULONG v82; // [rsp+98h] [rbp-130h]
  unsigned int Length; // [rsp+9Ch] [rbp-12Ch]
  ULONG Length_4; // [rsp+A0h] [rbp-128h]
  int v85; // [rsp+A4h] [rbp-124h]
  int v86; // [rsp+A8h] [rbp-120h]
  int v87[2]; // [rsp+B0h] [rbp-118h]
  __int64 v88; // [rsp+B8h] [rbp-110h] BYREF
  int v89; // [rsp+C0h] [rbp-108h]
  unsigned int v90; // [rsp+C4h] [rbp-104h]
  unsigned int v91; // [rsp+C8h] [rbp-100h]
  PIRP Irp; // [rsp+D0h] [rbp-F8h]
  char v93; // [rsp+D8h] [rbp-F0h]
  LARGE_INTEGER v94; // [rsp+E0h] [rbp-E8h]
  const signed __int16 *v95; // [rsp+E8h] [rbp-E0h] BYREF
  __int64 v96; // [rsp+F0h] [rbp-D8h] BYREF
  signed __int64 v97; // [rsp+F8h] [rbp-D0h]
  int v98; // [rsp+100h] [rbp-C8h]
  int v99; // [rsp+104h] [rbp-C4h]
  LONGLONG v100; // [rsp+108h] [rbp-C0h]
  unsigned __int64 v101; // [rsp+110h] [rbp-B8h]
  __int64 v102; // [rsp+118h] [rbp-B0h] BYREF
  __int64 v103; // [rsp+120h] [rbp-A8h]
  signed __int64 v104; // [rsp+128h] [rbp-A0h]
  _SLIST_ENTRY v105[9]; // [rsp+130h] [rbp-98h] BYREF
  char v107; // [rsp+1E0h] [rbp+18h]
  char IsRangeAllocated; // [rsp+1E8h] [rbp+20h]

  v2 = (__int64)a2;
  FileOffset.QuadPart = 0LL;
  v94.QuadPart = 0LL;
  v103 = 0LL;
  v82 = 0;
  v87[0] = 0;
  Irp = 0LL;
  v81 = 0LL;
  v96 = 0LL;
  v95 = 0LL;
  v88 = 0LL;
  v80 = 0;
  memset(v105, 0, 0x5CuLL);
  v86 = 0;
  v85 = 0;
  v76 = 0;
  v72 = 0;
  v107 = 0;
  IsRangeAllocated = 1;
  v75 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(v2 + 184);
  v102 = *(_QWORD *)(v4 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v102, (__int64)&v81, &v96, (__int64)&v95, (__int64)&v88, 1) != 2 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x124339u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196858;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v9 = (__int64)v95;
  if ( !_bittest16(v95 + 222, 0xEu) )
  {
    v6 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A7, 0x124344u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740633, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196869;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v88 + 104) & 9) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v88 + 16) >> 1, &fsctrl_c17230, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12435Du);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196894;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v81 + 24) & 0x40000) != 0 )
  {
    v6 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x124367u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196904;
    goto LABEL_6;
  }
  if ( (*((_DWORD *)v95 + 124) & 0x1000000) != 0 )
  {
    v6 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x124370u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741816, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196913;
    goto LABEL_6;
  }
  v10 = *(unsigned int **)(v4 + 32);
  Length = *(_DWORD *)(v4 + 16);
  v11 = Length;
  v12 = NtfsMapUserBuffer(v2, 16);
  v13 = *(_DWORD *)(v4 + 8);
  v90 = v13;
  if ( v11 >= 0x10 && v13 >= 0x30 )
  {
    v14 = v13;
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v10, Length, 1u);
      ProbeForWrite(v12, (unsigned int)v14, 1u);
    }
    v15 = *(_QWORD *)v10;
    v103 = *(_QWORD *)v10;
    v16 = v10[2];
    v80 = v16;
    memset(v12, 0, v14);
    v17 = v96;
    v18 = *(_QWORD *)(v96 + 320);
    if ( v18 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
      v75 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v17 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v88) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1243E4u);
        v76 = -1072103362;
        goto LABEL_178;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v9 + 176), v9, 0);
    if ( v15 >= *(_QWORD *)(v9 + 32) || v15 >= *(_QWORD *)(v9 + 24) )
    {
      v76 = -1073741807;
      goto LABEL_178;
    }
    if ( v15 < 0 || !(_DWORD)v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x124414u);
      v76 = -1073740631;
      goto LABEL_178;
    }
    v19 = v81;
    v20 = *(_DWORD *)(v81 + 364);
    v21 = v20 - 1;
    v22 = -v20 & (v20 - 1 + *(_QWORD *)(v9 + 40));
    v104 = v22;
    if ( v15 >= v22 )
    {
      v23 = *(_WORD *)(v9 + 444);
      if ( (_BYTE)v23 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x124433u);
      }
      else
      {
        if ( v23 >= 0 || ((*(_DWORD *)(v9 + 436) - 1) & (unsigned int)v15) != 0 )
          v24 = -v20 & (v16 + v20 - 1);
        else
          v24 = -*(_DWORD *)(v9 + 436) & (v16 + *(_DWORD *)(v9 + 436) - 1);
        v25 = 0;
        for ( i = v24 - 1; ; i >>= 1 )
        {
          Length_4 = i;
          if ( !i )
            break;
          ++v25;
        }
        v80 = 1 << v25;
        *v12 = v15;
        *((_DWORD *)v12 + 2) = 48;
        v27 = (unsigned int)(1 << v25);
        if ( v27 >= *(_QWORD *)(v9 + 32) - v15 )
          LODWORD(v27) = *(_DWORD *)(v9 + 32) - v15;
        *((_DWORD *)v12 + 3) = v27;
        *((_DWORD *)v12 + 4) = 0;
        *((_WORD *)v12 + 10) = 0;
        *((_BYTE *)v12 + 22) = v25;
        *((_BYTE *)v12 + 23) = v25;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v81 + 488);
        *((_BYTE *)v12 + 25) = 1;
        *((_WORD *)v12 + 13) = 1;
        *((_DWORD *)v12 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v12 + 9) = 16;
        if ( *(__int16 *)(v9 + 444) < 0 )
        {
          v80 = ((unsigned int)v15 & (*(_DWORD *)(v9 + 436) - 1)) != 0LL ? 1 << v25 : 0;
          *((_DWORD *)v12 + 10) = 1;
          *((_BYTE *)v12 + 25) = 2;
        }
        if ( v80 + 48 > v90 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1244B3u);
        *((_DWORD *)v12 + 7) = v80;
      }
      *(_QWORD *)(v2 + 56) = (unsigned int)(v80 + 48);
      v76 = 0;
      goto LABEL_178;
    }
    v28 = v15 + v16;
    if ( v15 + v16 > v22 )
    {
      LODWORD(v16) = v22 - v15;
      v80 = v22 - v15;
    }
    v29 = *(_WORD *)(v9 + 444);
    if ( (v29 & 0x80FF) == 0 )
    {
      *((_WORD *)v12 + 10) = 0;
      v30.QuadPart = v15 & -*(_DWORD *)(v19 + 364);
      FileOffset = v30;
      v31 = -*(_DWORD *)(v81 + 364) & (v16 + v15 - 1 + *(_DWORD *)(v81 + 364) - v30.LowPart);
      v79 = v31;
      v32 = 0;
      for ( j = v31 - 1; ; j >>= 1 )
      {
        Length_4 = j;
        if ( !j )
          break;
        ++v32;
      }
      if ( v28 <= v22 )
      {
        v31 = 1 << v32;
        v79 = 1 << v32;
        if ( v30.QuadPart + (unsigned int)(1 << v32) > v22 )
        {
          v31 = v22 - v30.LowPart;
          v79 = v22 - v30.LowPart;
        }
      }
      v34 = 1;
      LODWORD(v88) = 1;
      *(_QWORD *)v87 = v31;
      v89 = v31;
      v35 = v30.QuadPart + (1LL << v32);
      if ( v35 >= *(_QWORD *)(v9 + 32) )
        v35 = *(_QWORD *)(v9 + 32);
      v100 = v35;
      v36 = -*(_DWORD *)(v81 + 364) & (unsigned __int64)(v35 + *(_DWORD *)(v81 + 364) - 1);
      v101 = v36;
      *((_BYTE *)v12 + 22) = v32;
      *((_BYTE *)v12 + 23) = v32;
      goto LABEL_93;
    }
    if ( (_BYTE)v29 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x1245BCu);
      v76 = -1073741822;
      goto LABEL_178;
    }
    v107 = 1;
    v73 = *(_BYTE *)(v9 + 446) + *(_BYTE *)(v81 + 488);
    *((_WORD *)v12 + 10) = 0;
    QuadPart = v15 & -*(_DWORD *)(v19 + 364);
    FileOffset.QuadPart = QuadPart;
    v31 = -*(_DWORD *)(v19 + 364) & (v16 + *(_DWORD *)(v19 + 364) - QuadPart + v15 - 1);
    v79 = v31;
    v38 = *(_DWORD *)(v9 + 436);
    v94.QuadPart = v15 & -v38;
    v82 = -v38 & (v38 + v16 + v15 - v94.LowPart - 1);
    LODWORD(v88) = v82 >> v73;
    if ( !(unsigned __int16)(v82 >> v73) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x12455Fu);
      v76 = -1073740631;
LABEL_82:
      v2 = (__int64)a2;
LABEL_178:
      NtfsFreeIoContext(a1);
      v70 = Irp;
      if ( Irp )
      {
        v71 = (struct _MDL *)*((_QWORD *)Irp + 1);
        if ( v71 )
        {
          if ( v72 )
          {
            MmUnlockPages(v71);
            v71 = (struct _MDL *)*((_QWORD *)v70 + 1);
          }
          IoFreeMdl(v71);
        }
        IoFreeIrp(Irp);
      }
      if ( v75 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v96 + 320) + 136LL));
      v6 = v76;
      if ( NtfsStatusDebugFlags
        && v76
        && (unsigned int)(v76 - 298) > 1
        && (unsigned int)(v76 + 2147483643) > 1
        && v76 != -1073741807 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v76, 0x124814u);
      }
      LOBYTE(v69) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, v76, v69, v76 >= 0);
      return v6;
    }
    if ( (unsigned __int16)(v82 >> v73) > 1u )
    {
      FileOffset = v94;
      v31 = v82;
      QuadPart = v94.QuadPart;
LABEL_89:
      v79 = v31;
      goto LABEL_90;
    }
    if ( v28 > v22 )
    {
      v91 = (~v21 & ((_DWORD)v12 + v21 + 32)) - (_DWORD)v12;
      if ( v91 + v82 > v90 )
      {
        QuadPart = v15 & 0x7FFFFFFFFFFF0000LL;
        FileOffset.QuadPart = v15 & 0xFFFFFFFFFFFF0000uLL;
        v31 = (v16 - (v15 & 0xFFFF0000) + v15 + 0xFFFF) & 0xFFFF0000;
        goto LABEL_89;
      }
      FileOffset = v94;
      v31 = v82;
      v79 = v82;
      QuadPart = v94.QuadPart;
    }
LABEL_90:
    v35 = QuadPart + v31;
    if ( v35 >= *(_QWORD *)(v9 + 32) )
      v35 = *(_QWORD *)(v9 + 32);
    v100 = v35;
    v36 = -*(_DWORD *)(v81 + 364) & (unsigned __int64)(v35 + *(_DWORD *)(v81 + 364) - 1);
    v101 = v36;
    *((_BYTE *)v12 + 22) = v73;
    *((_BYTE *)v12 + 23) = v73;
    v34 = v88;
LABEL_93:
    v97 = v36;
    v39 = 4 * (unsigned int)v34 + 28;
    v40 = (~v21 & (4 * v34 + 44 + v21 + (_DWORD)v12)) - (_DWORD)v12;
    Length = v40;
    v91 = v40;
    if ( v40 <= v90 && (v107 || v40 + v31 >= v40 && v40 + v31 <= v90) )
    {
      *(_DWORD *)((char *)v12 + v39) = ExtendedEncryptedDataInfoSignature;
      *(_DWORD *)((char *)v12 + v39 + 4) = 16;
      if ( *(__int16 *)(v9 + 444) < 0 )
        *(_DWORD *)((char *)v12 + v39 + 8) = 1;
      *((_DWORD *)v12 + 2) = v40;
      *((_WORD *)v12 + 13) = v34;
      if ( (*(_DWORD *)(v9 + 496) & 0x10000) == 0 )
      {
        v41 = a2;
        CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v102 + 40), &FileOffset, v31, a2 + 3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2[3].0);
        *v12 = FileOffset.QuadPart;
        v42 = v81;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v81 + 488);
        *((_BYTE *)v12 + 25) = 1;
        if ( !*(_QWORD *)(a1 + 200) )
          NtfsInitializeIoContext(a1, v105, 0);
        a2[3].Information = *((unsigned int *)v12 + 2);
        LOWORD(v43) = 0;
        v78 = 0;
        v44 = FileOffset.QuadPart;
        while ( 1 )
        {
          v45 = v88;
          if ( (unsigned __int16)v43 >= (unsigned __int16)v88 )
          {
            *((_DWORD *)v12 + 3) = v35 - *(_DWORD *)v12;
            *((_DWORD *)v12 + 4) = v86;
            goto LABEL_82;
          }
          v74 = 0;
          v46 = Length;
          v47 = (char *)v12 + Length;
          v95 = (const signed __int16 *)v47;
          v48 = v107;
          if ( v107 )
          {
            v49 = v44 >> *(_BYTE *)(v42 + 488);
            v50 = v44 + *(unsigned int *)(v9 + 436);
            v51 = v50;
            if ( v97 < v50 )
              v51 = v97;
            v52 = (v51 + *(unsigned int *)(v42 + 480)) >> *(_BYTE *)(v42 + 488);
            v102 = 0LL;
            if ( v97 < v50 )
              LODWORD(v50) = v97;
            *(_QWORD *)v87 = (unsigned int)(v50 - v44);
            v89 = v50 - v44;
            NtfsPreloadAllocationInternal(a1, v9, 0, v49, v52 - 1, 0LL);
            IsRangeAllocated = NtfsIsRangeAllocated(v9, v49, v52, 0, &v102);
            v93 = IsRangeAllocated;
            v44 = FileOffset.QuadPart;
            v41 = a2;
            v46 = Length;
            v45 = v88;
            v42 = v81;
            v47 = (char *)v95;
            LOWORD(v43) = v78;
            v48 = v107;
          }
          if ( IsRangeAllocated )
          {
            if ( v48 )
            {
              if ( v45 != 1 || v44 == v94.QuadPart && v31 == v82 )
              {
                v55 = v87[0];
              }
              else
              {
                v53 = 0;
                for ( k = v31 - 1; ; k >>= 1 )
                {
                  Length_4 = k;
                  if ( !k )
                    break;
                  ++v53;
                }
                v31 = 1 << v53;
                v79 = 1 << v53;
                v55 = 1 << v53;
                *(_QWORD *)v87 = (unsigned int)(1 << v53);
                v89 = 1 << v53;
                *((_BYTE *)v12 + 22) = v53;
                *((_BYTE *)v12 + 23) = v53;
                v44 = FileOffset.QuadPart;
                v35 = FileOffset.QuadPart + (unsigned int)(1 << v53);
                if ( v35 >= *(_QWORD *)(v9 + 32) )
                  v35 = *(_QWORD *)(v9 + 32);
                v100 = v35;
                v97 = -*(_DWORD *)(v42 + 364) & (unsigned __int64)(v35 + *(_DWORD *)(v42 + 364) - 1);
                v101 = v97;
              }
              if ( v44 + v55 > v104 )
              {
                v55 = v104 - v44;
                *(_QWORD *)v87 = (unsigned int)(v104 - v44);
                v89 = v104 - v44;
              }
              if ( v46 + v55 < v46 || v46 + v55 > v90 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_170;
                v56 = 1197763;
LABEL_169:
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v56);
                goto LABEL_170;
              }
            }
            else
            {
              v55 = v87[0];
            }
            Irp = IoBuildAsynchronousFsdRequest(
                    3u,
                    *(PDEVICE_OBJECT *)(*(_QWORD *)(v42 + 248) + 8LL),
                    v47,
                    v55,
                    &FileOffset,
                    0LL);
            if ( !Irp )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1246D7u);
              v76 = -1073741670;
              goto LABEL_82;
            }
            v57 = Irp;
            --*((_BYTE *)Irp + 67);
            v58 = *((_QWORD *)v57 + 23) - 72LL;
            *((_QWORD *)v57 + 23) = v58;
            *(_QWORD *)(v58 + 40) = *(_QWORD *)(*(_QWORD *)(v81 + 248) + 8LL);
            *((_QWORD *)v57 + 14) = v95;
            NtfsLockUserBuffer(a1, (__int64)v57, IoWriteAccess, v87[0]);
            v72 = 1;
            *(_BYTE *)(a1 + 28) = 3;
            NtfsNonCachedIo((struct _KTHREAD *)a1, (PMDL *)v57, v9, FileOffset.QuadPart, v87[0], 2);
            v59 = *((unsigned int *)v57 + 14);
            v41[3].Information += v59;
            v43 = v78;
            *((_DWORD *)v12 + v78 + 7) = v59;
            Length += v59;
            v91 = Length;
            v60 = v59;
            v61 = v87[0];
          }
          else
          {
            LODWORD(v59) = *(_DWORD *)(v9 + 436);
            v61 = v59;
            *(_QWORD *)v87 = (unsigned int)v59;
            v89 = v59;
            v74 = 1;
            if ( v45 == 1 && (v44 != v94.QuadPart || v31 != v82) )
            {
              FileOffset = v94;
              *v12 = v94.QuadPart;
              v31 = v82;
              v79 = v82;
              v35 = FileOffset.QuadPart + v82;
              if ( v35 >= *(_QWORD *)(v9 + 32) )
                v35 = *(_QWORD *)(v9 + 32);
              v100 = v35;
              v97 = -*(_DWORD *)(v81 + 364) & (unsigned __int64)(v35 + *(_DWORD *)(v81 + 364) - 1);
              v101 = v97;
            }
            v43 = (unsigned __int16)v43;
            *((_DWORD *)v12 + (unsigned __int16)v43 + 7) = 0;
            v60 = 0;
          }
          v62 = *(LARGE_INTEGER *)(v9 + 32);
          v63 = FileOffset;
          if ( (unsigned int)v59 + FileOffset.QuadPart <= v62.QuadPart )
          {
            v85 += v59;
            v98 = v85;
          }
          else
          {
            if ( FileOffset.QuadPart < v62.QuadPart )
            {
              v85 += v62.LowPart - FileOffset.LowPart;
              v98 = v85;
            }
            if ( (*(_WORD *)(v9 + 444) & 0x80FF) == 0 )
            {
              v41[3].Information -= v60;
              v64 = -*(_DWORD *)(v81 + 364) & (*(_DWORD *)(v81 + 364) + v85 - 1);
              v41[3].Information += v64;
              *((_DWORD *)v12 + v43 + 7) = v64;
              v63 = FileOffset;
            }
          }
          v65 = *(_QWORD *)(v9 + 40);
          if ( (unsigned int)v59 + v63.QuadPart <= v65 )
          {
            v86 += v59;
            v99 = v86;
          }
          else if ( v65 > v63.QuadPart )
          {
            if ( (_WORD)v88 == 1 && !v74 )
            {
              v66 = ((v65 + 511) & 0xFFFFFE00) - v63.LowPart;
              if ( v66 > 0 && v66 < (unsigned int)v59 )
              {
                memset((char *)v95 + v66, 0, (unsigned int)(v59 - v66));
                v63 = FileOffset;
              }
            }
            v86 += *(_DWORD *)(v9 + 40) - v63.LowPart;
            v99 = v86;
          }
          v44 = v61 + v63.QuadPart;
          FileOffset.QuadPart = v44;
          v67 = Irp;
          if ( Irp )
          {
            v68 = (struct _MDL *)*((_QWORD *)Irp + 1);
            if ( v68 )
            {
              if ( v72 )
              {
                MmUnlockPages(v68);
                v72 = 0;
                *(_DWORD *)(a1 + 12) &= ~0x40000u;
                v68 = (struct _MDL *)*((_QWORD *)v67 + 1);
              }
              IoFreeMdl(v68);
              *((_QWORD *)v67 + 1) = 0LL;
            }
            IoFreeIrp(Irp);
            Irp = 0LL;
            v44 = FileOffset.QuadPart;
          }
          LOWORD(v43) = ++v78;
          v42 = v81;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x124604u);
      v76 = -1073741202;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        v56 = 1197536;
        goto LABEL_169;
      }
LABEL_170:
      v76 = -1073741789;
    }
    goto LABEL_82;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x124386u);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124387u);
  return 3221225507LL;
}
