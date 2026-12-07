/*
 * XREFs of NtfsReadRawEncrypted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsIsRangeAllocated
 *     NtfsLockUserBuffer
 *     NtfsMapUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  SIZE_T v8; // r12
  unsigned int *p_NamedPipeType; // rdi
  unsigned int v10; // r15d
  _QWORD *v11; // rsi
  unsigned int v12; // eax
  size_t v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r15
  int v19; // r9d
  signed __int64 v20; // r11
  __int16 v21; // cx
  int v22; // eax
  char v23; // dl
  ULONG i; // eax
  __int64 v25; // rax
  signed __int64 v26; // rdx
  __int16 v27; // ax
  LARGE_INTEGER v28; // rdx
  ULONG v29; // r15d
  char v30; // r8
  ULONG j; // eax
  unsigned __int16 v32; // r10
  signed __int64 v33; // rdi
  unsigned __int64 v34; // rdx
  int v35; // r11d
  char v36; // r10
  __int64 v37; // r8
  int v38; // ecx
  unsigned __int64 v39; // r10
  char v40; // al
  unsigned int v41; // edi
  __int64 v42; // rbx
  unsigned __int16 v43; // r10
  __int64 QuadPart; // rdx
  __int16 v45; // ax
  PSECTION_OBJECT_POINTERS *v46; // r11
  char v47; // cl
  LONGLONG v48; // rdi
  __int64 v49; // r9
  __int64 v50; // rax
  LONGLONG v51; // rbx
  char v52; // cl
  ULONG k; // r15d
  ULONG v54; // r10d
  LONGLONG v55; // r8
  PIRP v56; // rbx
  __int64 v57; // rdx
  __int64 Information_low; // r9
  unsigned int *v59; // r8
  unsigned int v60; // r11d
  unsigned int v61; // ebx
  LONGLONG v62; // rdx
  LARGE_INTEGER v63; // rcx
  LARGE_INTEGER v64; // rdx
  unsigned int v65; // edx
  signed __int64 v66; // rcx
  int v67; // eax
  PIRP v68; // rbx
  _MDL *MdlAddress; // rcx
  PIRP v70; // rbx
  _MDL *v71; // rcx
  PLARGE_INTEGER StartingOffset; // [rsp+20h] [rbp-1C8h]
  char v73; // [rsp+71h] [rbp-177h]
  char v74; // [rsp+72h] [rbp-176h]
  signed int v75; // [rsp+74h] [rbp-174h]
  unsigned __int16 v76; // [rsp+78h] [rbp-170h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-168h] BYREF
  int v78; // [rsp+88h] [rbp-160h]
  int v79; // [rsp+8Ch] [rbp-15Ch]
  ULONG v80; // [rsp+90h] [rbp-158h]
  __int64 v81; // [rsp+98h] [rbp-150h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-148h] BYREF
  ULONG v83; // [rsp+A8h] [rbp-140h]
  int v84; // [rsp+ACh] [rbp-13Ch]
  int v85; // [rsp+B0h] [rbp-138h]
  int v86; // [rsp+B4h] [rbp-134h]
  ULONG64 BytesRead; // [rsp+B8h] [rbp-130h]
  unsigned int v88; // [rsp+C0h] [rbp-128h]
  unsigned int v89; // [rsp+C4h] [rbp-124h]
  int v90; // [rsp+C8h] [rbp-120h]
  PIRP Irp; // [rsp+D0h] [rbp-118h]
  char v92; // [rsp+D8h] [rbp-110h]
  LARGE_INTEGER v93; // [rsp+E0h] [rbp-108h]
  __int64 v94; // [rsp+E8h] [rbp-100h] BYREF
  PSECTION_OBJECT_POINTERS *FileObject; // [rsp+F0h] [rbp-F8h]
  signed __int64 v96; // [rsp+F8h] [rbp-F0h]
  LONGLONG v97; // [rsp+100h] [rbp-E8h]
  int v98; // [rsp+108h] [rbp-E0h]
  LONGLONG v99; // [rsp+110h] [rbp-D8h]
  signed __int64 v100; // [rsp+118h] [rbp-D0h]
  int v101; // [rsp+120h] [rbp-C8h]
  __int64 v102; // [rsp+128h] [rbp-C0h]
  __int64 v103; // [rsp+130h] [rbp-B8h] BYREF
  signed __int64 v104; // [rsp+138h] [rbp-B0h]
  __int64 v105; // [rsp+140h] [rbp-A8h]
  _BYTE v106[152]; // [rsp+150h] [rbp-98h] BYREF
  char v107; // [rsp+1F8h] [rbp+10h]
  char IsRangeAllocated; // [rsp+200h] [rbp+18h]
  SIZE_T Length; // [rsp+208h] [rbp+20h] BYREF

  FileOffset.QuadPart = 0LL;
  v93.QuadPart = 0LL;
  v102 = 0LL;
  v80 = 0;
  LODWORD(BytesRead) = 0;
  Irp = 0LL;
  v81 = 0LL;
  v94 = 0LL;
  Length = 0LL;
  v82 = 0LL;
  v79 = 0;
  memset(v106, 0, 0x5CuLL);
  v86 = 0;
  v84 = 0;
  v75 = 0;
  v73 = 0;
  v107 = 0;
  IsRangeAllocated = 1;
  v74 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = (PSECTION_OBJECT_POINTERS *)CurrentStackLocation->FileObject;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)FileObject,
                       (__int64)&v81,
                       &v94,
                       (__int64)&Length,
                       (__int64)&v82,
                       1) != 2 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1242E4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 1196773;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  v8 = Length;
  if ( !_bittest16((const signed __int16 *)(Length + 444), 0xEu) )
  {
    v5 = -1073740633;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004A7, 0x1242EFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740633, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 1196784;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v82 + 104) & 9) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v105 = *(_QWORD *)(v81 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v82 + 16) >> 1, &fsctrl_c17145, KeGetCurrentThread());
    }
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x124308u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 1196809;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v81 + 24) & 0x40000) != 0 )
  {
    v5 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x124312u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 1196819;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(Length + 496) & 0x1000000) != 0 )
  {
    v5 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0x12431Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 1196828;
    goto LABEL_6;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  LODWORD(Length) = CurrentStackLocation->Parameters.Create.Options;
  v10 = Length;
  v11 = NtfsMapUserBuffer((__int64)a2, 16);
  v12 = CurrentStackLocation->Parameters.Read.Length;
  v88 = v12;
  if ( v10 >= 0x10 && v12 >= 0x30 )
  {
    v13 = v12;
    if ( a2->RequestorMode )
    {
      ProbeForRead(p_NamedPipeType, (unsigned int)Length, 1u);
      ProbeForWrite(v11, (unsigned int)v13, 1u);
    }
    v14 = *(_QWORD *)p_NamedPipeType;
    v102 = *(_QWORD *)p_NamedPipeType;
    v15 = p_NamedPipeType[2];
    v79 = v15;
    memset(v11, 0, v13);
    v16 = v94;
    v17 = *(_QWORD *)(v94 + 328);
    if ( v17 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
      v74 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v16 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v82) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x12438Fu);
        }
        v75 = -1072103362;
        goto LABEL_177;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 176), v8, 0);
    if ( v14 >= *(_QWORD *)(v8 + 32) || v14 >= *(_QWORD *)(v8 + 24) )
    {
      v75 = -1073741807;
      goto LABEL_177;
    }
    if ( v14 < 0 || !(_DWORD)v15 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x1243BFu);
      }
      v75 = -1073740631;
      goto LABEL_177;
    }
    v18 = v81;
    v19 = *(_DWORD *)(v81 + 364);
    v82 = v19 - 1;
    v20 = -v19 & (unsigned __int64)(v82 + *(_QWORD *)(v8 + 40));
    v104 = v20;
    if ( v14 >= v20 )
    {
      v21 = *(_WORD *)(v8 + 444);
      if ( (_BYTE)v21 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x1243DEu);
        }
      }
      else
      {
        if ( v21 >= 0 || ((*(_DWORD *)(v8 + 436) - 1) & (unsigned int)v14) != 0 )
        {
          v22 = -v19 & (v15 + v19 - 1);
        }
        else
        {
          v22 = -*(_DWORD *)(v8 + 436) & (v15 + *(_DWORD *)(v8 + 436) - 1);
        }
        v23 = 0;
        for ( i = v22 - 1; ; i >>= 1 )
        {
          v83 = i;
          if ( !i )
          {
            break;
          }
          ++v23;
        }
        v79 = 1 << v23;
        *v11 = v14;
        *((_DWORD *)v11 + 2) = 48;
        v25 = (unsigned int)(1 << v23);
        if ( v25 >= *(_QWORD *)(v8 + 32) - v14 )
        {
          LODWORD(v25) = *(_DWORD *)(v8 + 32) - v14;
        }
        *((_DWORD *)v11 + 3) = v25;
        *((_DWORD *)v11 + 4) = 0;
        *((_WORD *)v11 + 10) = 0;
        *((_BYTE *)v11 + 22) = v23;
        *((_BYTE *)v11 + 23) = v23;
        *((_BYTE *)v11 + 24) = *(_BYTE *)(v18 + 488);
        *((_BYTE *)v11 + 25) = 1;
        *((_WORD *)v11 + 13) = 1;
        *((_DWORD *)v11 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v11 + 9) = 16;
        if ( *(__int16 *)(v8 + 444) < 0 )
        {
          v79 = ((unsigned int)v14 & (*(_DWORD *)(v8 + 436) - 1)) != 0LL ? 1 << v23 : 0;
          *((_DWORD *)v11 + 10) = 1;
          *((_BYTE *)v11 + 25) = 2;
        }
        if ( v79 + 48 > v88 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12445Eu);
        }
        *((_DWORD *)v11 + 7) = v79;
      }
      a2->IoStatus.Information = (unsigned int)(v79 + 48);
      v75 = 0;
      goto LABEL_177;
    }
    v26 = v14 + v15;
    Length = v14 + v15;
    if ( v14 + v15 > v20 )
    {
      LODWORD(v15) = v20 - v14;
      v79 = v20 - v14;
    }
    v27 = *(_WORD *)(v8 + 444);
    if ( (v27 & 0x80FF) == 0 )
    {
      *((_WORD *)v11 + 10) = 0;
      v28.QuadPart = v14 & -*(_DWORD *)(v18 + 364);
      FileOffset = v28;
      v29 = -*(_DWORD *)(v18 + 364) & (v15 + v14 - 1 + *(_DWORD *)(v18 + 364) - v28.LowPart);
      v78 = v29;
      v30 = 0;
      for ( j = v29 - 1; ; j >>= 1 )
      {
        v83 = j;
        if ( !j )
        {
          break;
        }
        ++v30;
      }
      if ( (__int64)Length <= v20 )
      {
        v29 = 1 << v30;
        v78 = 1 << v30;
        if ( v28.QuadPart + (unsigned int)(1 << v30) > v20 )
        {
          v29 = v20 - v28.LowPart;
          v78 = v20 - v28.LowPart;
        }
      }
      v32 = 1;
      v85 = 1;
      BytesRead = v29;
      v90 = v29;
      v33 = v28.QuadPart + (1LL << v30);
      if ( v33 >= *(_QWORD *)(v8 + 32) )
      {
        v33 = *(_QWORD *)(v8 + 32);
      }
      v99 = v33;
      v34 = -*(_DWORD *)(v81 + 364) & (unsigned __int64)(v33 + *(_DWORD *)(v81 + 364) - 1);
      v100 = v34;
      *((_BYTE *)v11 + 22) = v30;
      *((_BYTE *)v11 + 23) = v30;
      v35 = v82;
LABEL_88:
      v96 = v34;
      v97 = v33;
      v41 = (-v19 & (v35 + (_DWORD)v11 + 4 * v32 + 44)) - (_DWORD)v11;
      LODWORD(v82) = v41;
      v89 = v41;
      if ( v41 <= v88 && (v107 || v41 + v29 >= v41 && v41 + v29 <= v88) )
      {
        *((_DWORD *)v11 + v32 + 7) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v11 + v32 + 8) = 16;
        if ( *(__int16 *)(v8 + 444) < 0 )
        {
          *((_DWORD *)v11 + v32 + 9) = 1;
        }
        *((_DWORD *)v11 + 2) = v41;
        *((_WORD *)v11 + 13) = v32;
        if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1245AFu);
          }
          v75 = -1073741202;
          goto LABEL_177;
        }
        CcFlushCache(FileObject[5], &FileOffset, v29, &a2->IoStatus);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
        *v11 = FileOffset.QuadPart;
        v42 = v81;
        *((_BYTE *)v11 + 24) = *(_BYTE *)(v81 + 488);
        *((_BYTE *)v11 + 25) = 1;
        if ( !*(_QWORD *)(a1 + 200) )
        {
          NtfsInitializeIoContext(a1, v106, 0);
        }
        a2->IoStatus.Information = *((unsigned int *)v11 + 2);
        v43 = 0;
        v76 = 0;
        QuadPart = FileOffset.QuadPart;
        while ( 1 )
        {
          v45 = v85;
          if ( v43 >= (unsigned __int16)v85 )
          {
            *((_DWORD *)v11 + 3) = v97 - *(_DWORD *)v11;
            *((_DWORD *)v11 + 4) = v86;
            goto LABEL_177;
          }
          LOBYTE(Length) = 0;
          v46 = (PSECTION_OBJECT_POINTERS *)((char *)v11 + v41);
          FileObject = v46;
          v47 = v107;
          if ( v107 )
          {
            v48 = QuadPart >> *(_BYTE *)(v42 + 488);
            v49 = QuadPart + *(unsigned int *)(v8 + 436);
            v50 = v49;
            if ( v96 < v49 )
            {
              v50 = v96;
            }
            v51 = (v50 + *(unsigned int *)(v42 + 480)) >> *(_BYTE *)(v42 + 488);
            v103 = 0LL;
            if ( v96 < v49 )
            {
              LODWORD(v49) = v96;
            }
            BytesRead = (unsigned int)(v49 - QuadPart);
            v90 = v49 - QuadPart;
            NtfsPreloadAllocationInternal(a1, v8, 0, v48, v51 - 1, 0LL);
            IsRangeAllocated = NtfsIsRangeAllocated(v8, v48, v51, 0, &v103);
            v92 = IsRangeAllocated;
            QuadPart = FileOffset.QuadPart;
            v41 = v82;
            v46 = FileObject;
            v45 = v85;
            v42 = v81;
            v43 = v76;
            v47 = v107;
          }
          if ( IsRangeAllocated )
          {
            if ( v47 )
            {
              if ( v45 != 1 || QuadPart == v93.QuadPart && v29 == v80 )
              {
                v54 = BytesRead;
              }
              else
              {
                v52 = 0;
                for ( k = v29 - 1; ; k >>= 1 )
                {
                  v83 = k;
                  if ( !k )
                  {
                    break;
                  }
                  ++v52;
                }
                v29 = 1 << v52;
                v78 = 1 << v52;
                v54 = 1 << v52;
                BytesRead = (unsigned int)(1 << v52);
                v90 = 1 << v52;
                *((_BYTE *)v11 + 22) = v52;
                *((_BYTE *)v11 + 23) = v52;
                QuadPart = FileOffset.QuadPart;
                v55 = FileOffset.QuadPart + (unsigned int)(1 << v52);
                if ( v55 >= *(_QWORD *)(v8 + 32) )
                {
                  v55 = *(_QWORD *)(v8 + 32);
                }
                v97 = v55;
                v99 = v55;
                v96 = -*(_DWORD *)(v42 + 364) & (unsigned __int64)(v55 + *(_DWORD *)(v42 + 364) - 1);
                v100 = v96;
              }
              if ( QuadPart + v54 > v104 )
              {
                v54 = v104 - QuadPart;
                BytesRead = (unsigned int)(v104 - QuadPart);
                v90 = v104 - QuadPart;
              }
              if ( v41 + v54 < v41 || v41 + v54 > v88 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12466Du);
                }
                v75 = -1073741789;
                goto LABEL_177;
              }
            }
            else
            {
              v54 = BytesRead;
            }
            Irp = IoBuildAsynchronousFsdRequest(
                    3u,
                    *(PDEVICE_OBJECT *)(*(_QWORD *)(v42 + 248) + 8LL),
                    v46,
                    v54,
                    &FileOffset,
                    0LL);
            if ( !Irp )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x124682u);
              }
              v75 = -1073741670;
              goto LABEL_177;
            }
            v56 = Irp;
            --Irp->CurrentLocation;
            v57 = (__int64)&v56->Tail.Overlay.CurrentStackLocation[-1];
            v56->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)v57;
            *(_QWORD *)(v57 + 40) = *(_QWORD *)(*(_QWORD *)(v81 + 248) + 8LL);
            v56->UserBuffer = FileObject;
            NtfsLockUserBuffer(a1, v56, IoWriteAccess, BytesRead);
            v73 = 1;
            *(_BYTE *)(a1 + 28) = 3;
            LODWORD(StartingOffset) = BytesRead;
            NtfsNonCachedIo((PETHREAD)a1, v56, v8, FileOffset, (ULONG64)StartingOffset, 2);
            Information_low = LODWORD(v56->IoStatus.Information);
            a2->IoStatus.Information += Information_low;
            v59 = (unsigned int *)v11 + v76 + 7;
            *v59 = Information_low;
            v41 += Information_low;
            LODWORD(v82) = v41;
            v89 = v41;
            v60 = Information_low;
            v61 = BytesRead;
          }
          else
          {
            LODWORD(Information_low) = *(_DWORD *)(v8 + 436);
            v61 = Information_low;
            BytesRead = (unsigned int)Information_low;
            v90 = Information_low;
            LOBYTE(Length) = 1;
            if ( v45 == 1 && (QuadPart != v93.QuadPart || v29 != v80) )
            {
              FileOffset = v93;
              *v11 = v93.QuadPart;
              v29 = v80;
              v78 = v80;
              v62 = FileOffset.QuadPart + v80;
              if ( v62 >= *(_QWORD *)(v8 + 32) )
              {
                v62 = *(_QWORD *)(v8 + 32);
              }
              v97 = v62;
              v99 = v62;
              v96 = -*(_DWORD *)(v81 + 364) & (unsigned __int64)(v62 + *(_DWORD *)(v81 + 364) - 1);
              v100 = v96;
            }
            v59 = (unsigned int *)v11 + v43 + 7;
            *v59 = 0;
            v60 = 0;
          }
          v63 = *(LARGE_INTEGER *)(v8 + 32);
          v64 = FileOffset;
          if ( (unsigned int)Information_low + FileOffset.QuadPart <= v63.QuadPart )
          {
            v84 += Information_low;
            v101 = v84;
          }
          else
          {
            if ( FileOffset.QuadPart < v63.QuadPart )
            {
              v84 += v63.LowPart - FileOffset.LowPart;
              v101 = v84;
            }
            if ( (*(_WORD *)(v8 + 444) & 0x80FF) == 0 )
            {
              a2->IoStatus.Information -= v60;
              v65 = -*(_DWORD *)(v81 + 364) & (*(_DWORD *)(v81 + 364) + v84 - 1);
              a2->IoStatus.Information += v65;
              *v59 = v65;
              v64 = FileOffset;
            }
          }
          v66 = *(_QWORD *)(v8 + 40);
          if ( (unsigned int)Information_low + v64.QuadPart <= v66 )
          {
            v86 += Information_low;
            v98 = v86;
          }
          else if ( v66 > v64.QuadPart )
          {
            if ( (_WORD)v85 == 1 && !(_BYTE)Length )
            {
              v67 = ((v66 + 511) & 0xFFFFFE00) - v64.LowPart;
              if ( v67 > 0 && v67 < (unsigned int)Information_low )
              {
                memset((char *)FileObject + v67, 0, (unsigned int)(Information_low - v67));
                v64 = FileOffset;
              }
            }
            v86 += *(_DWORD *)(v8 + 40) - v64.LowPart;
            v98 = v86;
          }
          QuadPart = v61 + v64.QuadPart;
          FileOffset.QuadPart = QuadPart;
          v68 = Irp;
          if ( Irp )
          {
            MdlAddress = Irp->MdlAddress;
            if ( MdlAddress )
            {
              if ( v73 )
              {
                MmUnlockPages(MdlAddress);
                v73 = 0;
                *(_DWORD *)(a1 + 12) &= ~0x40000u;
              }
              IoFreeMdl(v68->MdlAddress);
              v68->MdlAddress = 0LL;
            }
            IoFreeIrp(Irp);
            Irp = 0LL;
            QuadPart = FileOffset.QuadPart;
          }
          v43 = ++v76;
          v42 = v81;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12458Bu);
      }
      v75 = -1073741789;
      goto LABEL_177;
    }
    if ( (_BYTE)v27 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x124567u);
      }
      v75 = -1073741822;
      goto LABEL_177;
    }
    v107 = 1;
    LOBYTE(Length) = *(_BYTE *)(v8 + 446) + *(_BYTE *)(v81 + 488);
    v36 = Length;
    *((_WORD *)v11 + 10) = 0;
    v37 = v14 & -*(_DWORD *)(v18 + 364);
    FileOffset.QuadPart = v37;
    v29 = -*(_DWORD *)(v18 + 364) & (v15 + v14 - v37 + *(_DWORD *)(v18 + 364) - 1);
    v78 = v29;
    v38 = *(_DWORD *)(v8 + 436);
    v93.QuadPart = v14 & -v38;
    v80 = -v38 & (v15 + v38 + v14 - v93.LowPart - 1);
    v85 = v80 >> v36;
    if ( !(unsigned __int16)(v80 >> v36) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x12450Au);
      }
      v75 = -1073740631;
LABEL_177:
      NtfsFreeIoContext(a1);
      v70 = Irp;
      if ( Irp )
      {
        v71 = Irp->MdlAddress;
        if ( v71 )
        {
          if ( v73 )
          {
            MmUnlockPages(v71);
          }
          IoFreeMdl(v70->MdlAddress);
        }
        IoFreeIrp(Irp);
      }
      if ( v74 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v94 + 328) + 136LL));
      }
      v5 = v75;
      if ( NtfsStatusDebugFlags
        && v75
        && (unsigned int)(v75 - 298) > 1
        && (unsigned int)(v75 + 2147483643) > 1
        && v75 != -1073741807 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v75, 0x1247BFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v75, a2 != 0LL, v75 >= 0);
      return v5;
    }
    if ( (unsigned __int16)(v80 >> v36) <= 1u )
    {
      v39 = v37;
      if ( v26 > v20 )
      {
        v35 = v82;
        v89 = (-v19 & ((_DWORD)v11 + v82 + 32)) - (_DWORD)v11;
        if ( v89 + v80 > v88 )
        {
          v37 = v14 & 0x7FFFFFFFFFFF0000LL;
          v39 = v14 & 0xFFFFFFFFFFFF0000uLL;
          FileOffset.QuadPart = v14 & 0xFFFFFFFFFFFF0000uLL;
          v29 = (v14 - (v14 & 0xFFFF0000) + 0xFFFF + v15) & 0xFFFF0000;
          v78 = v29;
        }
        else
        {
          FileOffset = v93;
          v29 = v80;
          v78 = v80;
          v37 = v93.QuadPart;
          v39 = v93.QuadPart;
        }
        goto LABEL_85;
      }
    }
    else
    {
      FileOffset = v93;
      v29 = v80;
      v78 = v80;
      v37 = v93.QuadPart;
      v39 = v93.QuadPart;
    }
    v35 = v82;
LABEL_85:
    v33 = v29 + v39;
    if ( v29 + v37 >= *(_QWORD *)(v8 + 32) )
    {
      v33 = *(_QWORD *)(v8 + 32);
    }
    v99 = v33;
    v34 = -*(_DWORD *)(v81 + 364) & (unsigned __int64)(v33 + *(_DWORD *)(v81 + 364) - 1);
    v100 = v34;
    v40 = Length;
    *((_BYTE *)v11 + 22) = Length;
    *((_BYTE *)v11 + 23) = v40;
    v32 = v85;
    goto LABEL_88;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x124331u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124332u);
  }
  return 3221225507LL;
}
