/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C0239230
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0018800 (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053590 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059450 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C01650F8 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  SIZE_T v9; // r12
  unsigned int *v10; // rdi
  unsigned int v11; // r15d
  _QWORD *v12; // rsi
  __int64 v13; // r9
  unsigned int v14; // eax
  size_t v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r15
  int v21; // r9d
  signed __int64 v22; // r11
  __int16 v23; // cx
  int v24; // eax
  char v25; // dl
  ULONG i; // eax
  __int64 v27; // rax
  signed __int64 v28; // rdx
  __int16 v29; // ax
  LARGE_INTEGER v30; // rdx
  ULONG v31; // r15d
  char v32; // r8
  ULONG j; // eax
  unsigned __int16 v34; // r10
  signed __int64 v35; // rdi
  unsigned __int64 v36; // rdx
  int v37; // r11d
  char v38; // r10
  __int64 v39; // r8
  int v40; // ecx
  unsigned __int64 v41; // r10
  char v42; // al
  unsigned int v43; // edi
  __int64 v44; // rbx
  unsigned __int16 v45; // r10
  __int64 QuadPart; // rdx
  __int16 v47; // ax
  PSECTION_OBJECT_POINTERS *v48; // r11
  char v49; // cl
  LONGLONG v50; // rdi
  __int64 v51; // r9
  __int64 v52; // rax
  LONGLONG v53; // rbx
  char v54; // cl
  ULONG k; // r15d
  ULONG v56; // r10d
  LONGLONG v57; // r8
  PIRP v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // r9
  unsigned int *v61; // r8
  unsigned int v62; // r11d
  unsigned int v63; // ebx
  LONGLONG v64; // rdx
  LARGE_INTEGER v65; // rcx
  LARGE_INTEGER v66; // rdx
  unsigned int v67; // edx
  signed __int64 v68; // rcx
  int v69; // eax
  PIRP v70; // rbx
  struct _MDL *v71; // rcx
  __int64 v72; // r9
  PIRP v73; // rbx
  struct _MDL *v74; // rcx
  char v75; // [rsp+71h] [rbp-177h]
  char v76; // [rsp+72h] [rbp-176h]
  signed int v77; // [rsp+74h] [rbp-174h]
  unsigned __int16 v78; // [rsp+78h] [rbp-170h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-168h] BYREF
  int v80; // [rsp+88h] [rbp-160h]
  int v81; // [rsp+8Ch] [rbp-15Ch]
  ULONG v82; // [rsp+90h] [rbp-158h]
  __int64 v83; // [rsp+98h] [rbp-150h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-148h] BYREF
  ULONG v85; // [rsp+A8h] [rbp-140h]
  int v86; // [rsp+ACh] [rbp-13Ch]
  int v87; // [rsp+B0h] [rbp-138h]
  int v88; // [rsp+B4h] [rbp-134h]
  int v89[2]; // [rsp+B8h] [rbp-130h]
  unsigned int v90; // [rsp+C0h] [rbp-128h]
  unsigned int v91; // [rsp+C4h] [rbp-124h]
  int v92; // [rsp+C8h] [rbp-120h]
  PIRP Irp; // [rsp+D0h] [rbp-118h]
  char v94; // [rsp+D8h] [rbp-110h]
  LARGE_INTEGER v95; // [rsp+E0h] [rbp-108h]
  __int64 v96; // [rsp+E8h] [rbp-100h] BYREF
  PSECTION_OBJECT_POINTERS *v97; // [rsp+F0h] [rbp-F8h]
  signed __int64 v98; // [rsp+F8h] [rbp-F0h]
  LONGLONG v99; // [rsp+100h] [rbp-E8h]
  int v100; // [rsp+108h] [rbp-E0h]
  LONGLONG v101; // [rsp+110h] [rbp-D8h]
  signed __int64 v102; // [rsp+118h] [rbp-D0h]
  int v103; // [rsp+120h] [rbp-C8h]
  __int64 v104; // [rsp+128h] [rbp-C0h]
  __int64 v105; // [rsp+130h] [rbp-B8h] BYREF
  signed __int64 v106; // [rsp+138h] [rbp-B0h]
  __int64 v107; // [rsp+140h] [rbp-A8h]
  _BYTE v108[152]; // [rsp+150h] [rbp-98h] BYREF
  char v109; // [rsp+1F8h] [rbp+10h]
  char IsRangeAllocated; // [rsp+200h] [rbp+18h]
  SIZE_T Length; // [rsp+208h] [rbp+20h] BYREF

  FileOffset.QuadPart = 0LL;
  v95.QuadPart = 0LL;
  v104 = 0LL;
  v82 = 0;
  v89[0] = 0;
  Irp = 0LL;
  v83 = 0LL;
  v96 = 0LL;
  Length = 0LL;
  v84 = 0LL;
  v81 = 0;
  memset(v108, 0, 0x5CuLL);
  v88 = 0;
  v86 = 0;
  v77 = 0;
  v75 = 0;
  v109 = 0;
  IsRangeAllocated = 1;
  v76 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  v97 = *(PSECTION_OBJECT_POINTERS **)(v4 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v97, (__int64)&v83, &v96, (__int64)&Length, (__int64)&v84, 1) != 2 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1242E4u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196773;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v9 = Length;
  if ( !_bittest16((const signed __int16 *)(Length + 444), 0xEu) )
  {
    v6 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A7, 0x1242EFu);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740633, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196784;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v84 + 104) & 9) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v107 = *(_QWORD *)(v83 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v84 + 16) >> 1, &fsctrl_c17145, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x124308u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196809;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v83 + 24) & 0x40000) != 0 )
  {
    v6 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x124312u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196819;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(Length + 496) & 0x1000000) != 0 )
  {
    v6 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x12431Bu);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1196828;
    goto LABEL_6;
  }
  v10 = *(unsigned int **)(v4 + 32);
  LODWORD(Length) = *(_DWORD *)(v4 + 16);
  v11 = Length;
  v12 = NtfsMapUserBuffer(a2, 16);
  v14 = *(_DWORD *)(v4 + 8);
  v90 = v14;
  if ( v11 >= 0x10 && v14 >= 0x30 )
  {
    v15 = v14;
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, (unsigned int)Length, 1u);
      ProbeForWrite(v12, (unsigned int)v15, 1u);
    }
    v16 = *(_QWORD *)v10;
    v104 = *(_QWORD *)v10;
    v17 = v10[2];
    v81 = v17;
    memset(v12, 0, v15);
    v18 = v96;
    v19 = *(_QWORD *)(v96 + 320);
    if ( v19 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
      v76 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v18 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v84) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x12438Fu);
        v77 = -1072103362;
        goto LABEL_177;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v9 + 176), v9, 0);
    if ( v16 >= *(_QWORD *)(v9 + 32) || v16 >= *(_QWORD *)(v9 + 24) )
    {
      v77 = -1073741807;
      goto LABEL_177;
    }
    if ( v16 < 0 || !(_DWORD)v17 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x1243BFu);
      v77 = -1073740631;
      goto LABEL_177;
    }
    v20 = v83;
    v21 = *(_DWORD *)(v83 + 364);
    v84 = v21 - 1;
    v22 = -v21 & (unsigned __int64)(v84 + *(_QWORD *)(v9 + 40));
    v106 = v22;
    if ( v16 >= v22 )
    {
      v23 = *(_WORD *)(v9 + 444);
      if ( (_BYTE)v23 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x1243DEu);
      }
      else
      {
        if ( v23 >= 0 || ((*(_DWORD *)(v9 + 436) - 1) & (unsigned int)v16) != 0 )
          v24 = -v21 & (v17 + v21 - 1);
        else
          v24 = -*(_DWORD *)(v9 + 436) & (v17 + *(_DWORD *)(v9 + 436) - 1);
        v25 = 0;
        for ( i = v24 - 1; ; i >>= 1 )
        {
          v85 = i;
          if ( !i )
            break;
          ++v25;
        }
        v81 = 1 << v25;
        *v12 = v16;
        *((_DWORD *)v12 + 2) = 48;
        v27 = (unsigned int)(1 << v25);
        if ( v27 >= *(_QWORD *)(v9 + 32) - v16 )
          LODWORD(v27) = *(_DWORD *)(v9 + 32) - v16;
        *((_DWORD *)v12 + 3) = v27;
        *((_DWORD *)v12 + 4) = 0;
        *((_WORD *)v12 + 10) = 0;
        *((_BYTE *)v12 + 22) = v25;
        *((_BYTE *)v12 + 23) = v25;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v20 + 488);
        *((_BYTE *)v12 + 25) = 1;
        *((_WORD *)v12 + 13) = 1;
        *((_DWORD *)v12 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v12 + 9) = 16;
        if ( *(__int16 *)(v9 + 444) < 0 )
        {
          v81 = ((unsigned int)v16 & (*(_DWORD *)(v9 + 436) - 1)) != 0LL ? 1 << v25 : 0;
          *((_DWORD *)v12 + 10) = 1;
          *((_BYTE *)v12 + 25) = 2;
        }
        if ( v81 + 48 > v90 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12445Eu);
        *((_DWORD *)v12 + 7) = v81;
      }
      *(_QWORD *)(a2 + 56) = (unsigned int)(v81 + 48);
      v77 = 0;
      goto LABEL_177;
    }
    v28 = v16 + v17;
    Length = v16 + v17;
    if ( v16 + v17 > v22 )
    {
      LODWORD(v17) = v22 - v16;
      v81 = v22 - v16;
    }
    v29 = *(_WORD *)(v9 + 444);
    if ( (v29 & 0x80FF) == 0 )
    {
      *((_WORD *)v12 + 10) = 0;
      v30.QuadPart = v16 & -*(_DWORD *)(v20 + 364);
      FileOffset = v30;
      v31 = -*(_DWORD *)(v20 + 364) & (v17 + v16 - 1 + *(_DWORD *)(v20 + 364) - v30.LowPart);
      v80 = v31;
      v32 = 0;
      for ( j = v31 - 1; ; j >>= 1 )
      {
        v85 = j;
        if ( !j )
          break;
        ++v32;
      }
      if ( (__int64)Length <= v22 )
      {
        v31 = 1 << v32;
        v80 = 1 << v32;
        if ( v30.QuadPart + (unsigned int)(1 << v32) > v22 )
        {
          v31 = v22 - v30.LowPart;
          v80 = v22 - v30.LowPart;
        }
      }
      v34 = 1;
      v87 = 1;
      *(_QWORD *)v89 = v31;
      v92 = v31;
      v35 = v30.QuadPart + (1LL << v32);
      if ( v35 >= *(_QWORD *)(v9 + 32) )
        v35 = *(_QWORD *)(v9 + 32);
      v101 = v35;
      v36 = -*(_DWORD *)(v83 + 364) & (unsigned __int64)(v35 + *(_DWORD *)(v83 + 364) - 1);
      v102 = v36;
      *((_BYTE *)v12 + 22) = v32;
      *((_BYTE *)v12 + 23) = v32;
      v37 = v84;
LABEL_88:
      v98 = v36;
      v99 = v35;
      v43 = (-v21 & (v37 + (_DWORD)v12 + 4 * v34 + 44)) - (_DWORD)v12;
      LODWORD(v84) = v43;
      v91 = v43;
      if ( v43 <= v90 && (v109 || v43 + v31 >= v43 && v43 + v31 <= v90) )
      {
        *((_DWORD *)v12 + v34 + 7) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v12 + v34 + 8) = 16;
        if ( *(__int16 *)(v9 + 444) < 0 )
          *((_DWORD *)v12 + v34 + 9) = 1;
        *((_DWORD *)v12 + 2) = v43;
        *((_WORD *)v12 + 13) = v34;
        if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1245AFu);
          v77 = -1073741202;
          goto LABEL_177;
        }
        CcFlushCache(v97[5], &FileOffset, v31, (PIO_STATUS_BLOCK)(a2 + 48));
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *v12 = FileOffset.QuadPart;
        v44 = v83;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v83 + 488);
        *((_BYTE *)v12 + 25) = 1;
        if ( !*(_QWORD *)(a1 + 200) )
          NtfsInitializeIoContext(a1, v108, 0);
        *(_QWORD *)(a2 + 56) = *((unsigned int *)v12 + 2);
        v45 = 0;
        v78 = 0;
        QuadPart = FileOffset.QuadPart;
        while ( 1 )
        {
          v47 = v87;
          if ( v45 >= (unsigned __int16)v87 )
          {
            *((_DWORD *)v12 + 3) = v99 - *(_DWORD *)v12;
            *((_DWORD *)v12 + 4) = v88;
            goto LABEL_177;
          }
          LOBYTE(Length) = 0;
          v48 = (PSECTION_OBJECT_POINTERS *)((char *)v12 + v43);
          v97 = v48;
          v49 = v109;
          if ( v109 )
          {
            v50 = QuadPart >> *(_BYTE *)(v44 + 488);
            v51 = QuadPart + *(unsigned int *)(v9 + 436);
            v52 = v51;
            if ( v98 < v51 )
              v52 = v98;
            v53 = (v52 + *(unsigned int *)(v44 + 480)) >> *(_BYTE *)(v44 + 488);
            v105 = 0LL;
            if ( v98 < v51 )
              LODWORD(v51) = v98;
            *(_QWORD *)v89 = (unsigned int)(v51 - QuadPart);
            v92 = v51 - QuadPart;
            NtfsPreloadAllocationInternal(a1, v9, 0, v50, v53 - 1, 0LL);
            IsRangeAllocated = NtfsIsRangeAllocated(v9, v50, v53, 0, &v105);
            v94 = IsRangeAllocated;
            QuadPart = FileOffset.QuadPart;
            v43 = v84;
            v48 = v97;
            v47 = v87;
            v44 = v83;
            v45 = v78;
            v49 = v109;
          }
          if ( IsRangeAllocated )
          {
            if ( v49 )
            {
              if ( v47 != 1 || QuadPart == v95.QuadPart && v31 == v82 )
              {
                v56 = v89[0];
              }
              else
              {
                v54 = 0;
                for ( k = v31 - 1; ; k >>= 1 )
                {
                  v85 = k;
                  if ( !k )
                    break;
                  ++v54;
                }
                v31 = 1 << v54;
                v80 = 1 << v54;
                v56 = 1 << v54;
                *(_QWORD *)v89 = (unsigned int)(1 << v54);
                v92 = 1 << v54;
                *((_BYTE *)v12 + 22) = v54;
                *((_BYTE *)v12 + 23) = v54;
                QuadPart = FileOffset.QuadPart;
                v57 = FileOffset.QuadPart + (unsigned int)(1 << v54);
                if ( v57 >= *(_QWORD *)(v9 + 32) )
                  v57 = *(_QWORD *)(v9 + 32);
                v99 = v57;
                v101 = v57;
                v98 = -*(_DWORD *)(v44 + 364) & (unsigned __int64)(v57 + *(_DWORD *)(v44 + 364) - 1);
                v102 = v98;
              }
              if ( QuadPart + v56 > v106 )
              {
                v56 = v106 - QuadPart;
                *(_QWORD *)v89 = (unsigned int)(v106 - QuadPart);
                v92 = v106 - QuadPart;
              }
              if ( v43 + v56 < v43 || v43 + v56 > v90 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12466Du);
                v77 = -1073741789;
                goto LABEL_177;
              }
            }
            else
            {
              v56 = v89[0];
            }
            Irp = IoBuildAsynchronousFsdRequest(
                    3u,
                    *(PDEVICE_OBJECT *)(*(_QWORD *)(v44 + 248) + 8LL),
                    v48,
                    v56,
                    &FileOffset,
                    0LL);
            if ( !Irp )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x124682u);
              v77 = -1073741670;
              goto LABEL_177;
            }
            v58 = Irp;
            --*((_BYTE *)Irp + 67);
            v59 = *((_QWORD *)v58 + 23) - 72LL;
            *((_QWORD *)v58 + 23) = v59;
            *(_QWORD *)(v59 + 40) = *(_QWORD *)(*(_QWORD *)(v83 + 248) + 8LL);
            *((_QWORD *)v58 + 14) = v97;
            NtfsLockUserBuffer(a1, (__int64)v58, IoWriteAccess, v89[0]);
            v75 = 1;
            *(_BYTE *)(a1 + 28) = 3;
            NtfsNonCachedIo((struct _KTHREAD *)a1, v58, v9, FileOffset.QuadPart, v89[0], 2);
            v60 = *((unsigned int *)v58 + 14);
            *(_QWORD *)(a2 + 56) += v60;
            v61 = (unsigned int *)v12 + v78 + 7;
            *v61 = v60;
            v43 += v60;
            LODWORD(v84) = v43;
            v91 = v43;
            v62 = v60;
            v63 = v89[0];
          }
          else
          {
            LODWORD(v60) = *(_DWORD *)(v9 + 436);
            v63 = v60;
            *(_QWORD *)v89 = (unsigned int)v60;
            v92 = v60;
            LOBYTE(Length) = 1;
            if ( v47 == 1 && (QuadPart != v95.QuadPart || v31 != v82) )
            {
              FileOffset = v95;
              *v12 = v95.QuadPart;
              v31 = v82;
              v80 = v82;
              v64 = FileOffset.QuadPart + v82;
              if ( v64 >= *(_QWORD *)(v9 + 32) )
                v64 = *(_QWORD *)(v9 + 32);
              v99 = v64;
              v101 = v64;
              v98 = -*(_DWORD *)(v83 + 364) & (unsigned __int64)(v64 + *(_DWORD *)(v83 + 364) - 1);
              v102 = v98;
            }
            v61 = (unsigned int *)v12 + v45 + 7;
            *v61 = 0;
            v62 = 0;
          }
          v65 = *(LARGE_INTEGER *)(v9 + 32);
          v66 = FileOffset;
          if ( (unsigned int)v60 + FileOffset.QuadPart <= v65.QuadPart )
          {
            v86 += v60;
            v103 = v86;
          }
          else
          {
            if ( FileOffset.QuadPart < v65.QuadPart )
            {
              v86 += v65.LowPart - FileOffset.LowPart;
              v103 = v86;
            }
            if ( (*(_WORD *)(v9 + 444) & 0x80FF) == 0 )
            {
              *(_QWORD *)(a2 + 56) -= v62;
              v67 = -*(_DWORD *)(v83 + 364) & (*(_DWORD *)(v83 + 364) + v86 - 1);
              *(_QWORD *)(a2 + 56) += v67;
              *v61 = v67;
              v66 = FileOffset;
            }
          }
          v68 = *(_QWORD *)(v9 + 40);
          if ( (unsigned int)v60 + v66.QuadPart <= v68 )
          {
            v88 += v60;
            v100 = v88;
          }
          else if ( v68 > v66.QuadPart )
          {
            if ( (_WORD)v87 == 1 && !(_BYTE)Length )
            {
              v69 = ((v68 + 511) & 0xFFFFFE00) - v66.LowPart;
              if ( v69 > 0 && v69 < (unsigned int)v60 )
              {
                memset((char *)v97 + v69, 0, (unsigned int)(v60 - v69));
                v66 = FileOffset;
              }
            }
            v88 += *(_DWORD *)(v9 + 40) - v66.LowPart;
            v100 = v88;
          }
          QuadPart = v63 + v66.QuadPart;
          FileOffset.QuadPart = QuadPart;
          v70 = Irp;
          if ( Irp )
          {
            v71 = (struct _MDL *)*((_QWORD *)Irp + 1);
            if ( v71 )
            {
              if ( v75 )
              {
                MmUnlockPages(v71);
                v75 = 0;
                *(_DWORD *)(a1 + 12) &= ~0x40000u;
              }
              IoFreeMdl(*((PMDL *)v70 + 1));
              *((_QWORD *)v70 + 1) = 0LL;
            }
            IoFreeIrp(Irp);
            Irp = 0LL;
            QuadPart = FileOffset.QuadPart;
          }
          v45 = ++v78;
          v44 = v83;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12458Bu);
      v77 = -1073741789;
      goto LABEL_177;
    }
    if ( (_BYTE)v29 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x124567u);
      v77 = -1073741822;
      goto LABEL_177;
    }
    v109 = 1;
    LOBYTE(Length) = *(_BYTE *)(v9 + 446) + *(_BYTE *)(v83 + 488);
    v38 = Length;
    *((_WORD *)v12 + 10) = 0;
    v39 = v16 & -*(_DWORD *)(v20 + 364);
    FileOffset.QuadPart = v39;
    v31 = -*(_DWORD *)(v20 + 364) & (v17 + v16 - v39 + *(_DWORD *)(v20 + 364) - 1);
    v80 = v31;
    v40 = *(_DWORD *)(v9 + 436);
    v95.QuadPart = v16 & -v40;
    v82 = -v40 & (v17 + v40 + v16 - v95.LowPart - 1);
    v87 = v82 >> v38;
    if ( !(unsigned __int16)(v82 >> v38) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x12450Au);
      v77 = -1073740631;
LABEL_177:
      NtfsFreeIoContext(a1);
      v73 = Irp;
      if ( Irp )
      {
        v74 = (struct _MDL *)*((_QWORD *)Irp + 1);
        if ( v74 )
        {
          if ( v75 )
            MmUnlockPages(v74);
          IoFreeMdl(*((PMDL *)v73 + 1));
        }
        IoFreeIrp(Irp);
      }
      if ( v76 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v96 + 320) + 136LL));
      v6 = v77;
      if ( NtfsStatusDebugFlags
        && v77
        && (unsigned int)(v77 - 298) > 1
        && (unsigned int)(v77 + 2147483643) > 1
        && v77 != -1073741807 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v77, 0x1247BFu);
      }
      LOBYTE(v72) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v77, v72, v77 >= 0);
      return v6;
    }
    if ( (unsigned __int16)(v82 >> v38) <= 1u )
    {
      v41 = v39;
      if ( v28 > v22 )
      {
        v37 = v84;
        v91 = (-v21 & ((_DWORD)v12 + v84 + 32)) - (_DWORD)v12;
        if ( v91 + v82 > v90 )
        {
          v39 = v16 & 0x7FFFFFFFFFFF0000LL;
          v41 = v16 & 0xFFFFFFFFFFFF0000uLL;
          FileOffset.QuadPart = v16 & 0xFFFFFFFFFFFF0000uLL;
          v31 = (v16 - (v16 & 0xFFFF0000) + 0xFFFF + v17) & 0xFFFF0000;
          v80 = v31;
        }
        else
        {
          FileOffset = v95;
          v31 = v82;
          v80 = v82;
          v39 = v95.QuadPart;
          v41 = v95.QuadPart;
        }
        goto LABEL_85;
      }
    }
    else
    {
      FileOffset = v95;
      v31 = v82;
      v80 = v82;
      v39 = v95.QuadPart;
      v41 = v95.QuadPart;
    }
    v37 = v84;
LABEL_85:
    v35 = v31 + v41;
    if ( v31 + v39 >= *(_QWORD *)(v9 + 32) )
      v35 = *(_QWORD *)(v9 + 32);
    v101 = v35;
    v36 = -*(_DWORD *)(v83 + 364) & (unsigned __int64)(v35 + *(_DWORD *)(v83 + 364) - 1);
    v102 = v36;
    v42 = Length;
    *((_BYTE *)v12 + 22) = Length;
    *((_BYTE *)v12 + 23) = v42;
    v34 = v87;
    goto LABEL_88;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x124331u);
  LOBYTE(v13) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v13, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124332u);
  return 3221225507LL;
}
