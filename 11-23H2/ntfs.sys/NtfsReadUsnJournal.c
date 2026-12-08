/*
 * XREFs of NtfsReadUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 *     NtOfsPostNewLength
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireResourceShared
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsHoldIrpForNewLength
 *     NtfsMapUserBuffer
 *     NtfsPerformPrefetch
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsValidateUsnPage
 *     NtOfsWaitForNewLength
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, _IRP *a2, char a3, char a4)
{
  _IRP *v5; // r13
  __int64 v6; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  PFILE_OBJECT FileObject; // rdx
  PVOID FsContext; // rcx
  __int64 v10; // rsi
  unsigned __int8 *FsContext2; // rdx
  int v12; // eax
  __int16 v13; // r15
  unsigned __int16 *v14; // rbx
  __int64 v15; // rax
  unsigned __int16 v16; // r9
  unsigned int v17; // ebx
  __int64 *v19; // r9
  int v20; // edx
  __int64 v21; // rbx
  PNAMED_PIPE_CREATE_PARAMETERS *p_Parameters; // rdx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rax
  PNAMED_PIPE_CREATE_PARAMETERS v24; // rax
  unsigned __int16 NamedPipeType; // cx
  unsigned __int16 NamedPipeType_high; // dx
  unsigned int v27; // r8d
  unsigned int Length; // eax
  _WORD *v29; // r13
  __int64 v30; // rcx
  __int64 v31; // rdx
  bool v32; // sf
  __int64 *v33; // rcx
  _ERESOURCE *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r15
  __int64 v38; // r15
  unsigned __int64 v39; // rcx
  char *v40; // rcx
  unsigned __int16 v41; // r10
  __int64 v42; // r8
  unsigned int v43; // eax
  unsigned __int16 v44; // r8
  int v45; // r15d
  unsigned int v46; // r15d
  int v47; // eax
  void *v48; // rcx
  __int64 v49; // rax
  unsigned int v50; // r8d
  _ERESOURCE *v51; // rcx
  _LIST_ENTRY *v52; // rcx
  int v53; // r8d
  _IRP *v54; // rcx
  _IRP *v55; // rdx
  int Buffer; // [rsp+28h] [rbp-180h]
  int v58; // [rsp+74h] [rbp-134h]
  char v59; // [rsp+78h] [rbp-130h]
  char v60; // [rsp+79h] [rbp-12Fh]
  char v61; // [rsp+7Ah] [rbp-12Eh]
  __int64 v62; // [rsp+80h] [rbp-128h]
  bool v63; // [rsp+88h] [rbp-120h]
  char v64; // [rsp+89h] [rbp-11Fh] BYREF
  unsigned int v65; // [rsp+8Ch] [rbp-11Ch]
  PVOID Src; // [rsp+90h] [rbp-118h] BYREF
  int v67; // [rsp+98h] [rbp-110h]
  unsigned int v68; // [rsp+9Ch] [rbp-10Ch]
  __int64 v69; // [rsp+A0h] [rbp-108h]
  unsigned int v70; // [rsp+A8h] [rbp-100h]
  __int64 *v71; // [rsp+B0h] [rbp-F8h]
  int v72; // [rsp+B8h] [rbp-F0h]
  volatile signed __int32 *v73; // [rsp+C0h] [rbp-E8h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-D0h]
  __int64 *v76; // [rsp+E0h] [rbp-C8h]
  LARGE_INTEGER v77; // [rsp+E8h] [rbp-C0h]
  __int128 v78; // [rsp+F0h] [rbp-B8h]
  PVOID Bcb; // [rsp+100h] [rbp-A8h] BYREF
  __int64 v80; // [rsp+108h] [rbp-A0h] BYREF
  _WORD *v81; // [rsp+110h] [rbp-98h]
  __int64 v82; // [rsp+118h] [rbp-90h]
  __int64 v83; // [rsp+120h] [rbp-88h]
  ULONG *p_Options; // [rsp+128h] [rbp-80h]
  PNAMED_PIPE_CREATE_PARAMETERS *v85; // [rsp+130h] [rbp-78h]
  __int64 v86; // [rsp+138h] [rbp-70h]
  __int64 i; // [rsp+140h] [rbp-68h]
  __int128 v88; // [rsp+148h] [rbp-60h] BYREF
  __int128 v89; // [rsp+158h] [rbp-50h] BYREF
  __int128 v90; // [rsp+168h] [rbp-40h]

  v5 = a2;
  v69 = (__int64)a2;
  v6 = a1;
  v83 = a1;
  v58 = 0;
  Src = 0LL;
  v77.QuadPart = 0LL;
  v78 = 0LL;
  v62 = 0LL;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    v10 = *((_QWORD *)FsContext + 23);
    v82 = v10;
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v71 = (__int64 *)*((_QWORD *)FsContext + 22);
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)v6, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v68 = FsContext2[88];
    }
    else
    {
      v68 = 5;
    }
  }
  else
  {
    v10 = 0LL;
    v82 = 0LL;
    FsContext2 = 0LL;
    v71 = 0LL;
    v68 = 1;
  }
  if ( !a4
    && (!FsContext2
     || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u)
     && (v5->RequestorMode || CurrentStackLocation->MinorFunction != 4)) )
  {
    if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v13 = *((_WORD *)FsContext2 + 52);
      }
      else
      {
        LOBYTE(v13) = 0;
      }
      v15 = *(_QWORD *)(v10 + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
      {
        v16 = 0;
      }
      v86 = v15 + 32;
      v14 = (unsigned __int16 *)((unsigned __int64)(FsContext2 + 16) & -(__int64)(FsContext2 != 0LL));
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v14 >> 1,
        &usnsup_c353,
        (__int64)KeGetCurrentThread(),
        v68,
        v10,
        *(_WORD *)(v10 + 7952) >> 1,
        *(_QWORD *)(v10 + 7960),
        v16 >> 1,
        v15 + 32,
        (char)v71,
        *(_QWORD *)(*((_QWORD *)FsContext + 22) + 8LL),
        *v14 >> 1,
        *((_QWORD *)v14 + 1),
        v13);
    }
    v17 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, 0xC0000022, 0x2B0172u);
    }
    NtfsExtendedCompleteRequestInternal(v6, v5, -1073741790, v5 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0173u);
    }
    return v17;
  }
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  DWORD2(v90) = 131074;
  v63 = 1;
  if ( a3 )
  {
    v63 = (*(_BYTE *)(v6 + 12) & 1) != 0;
  }
  Bcb = 0LL;
  v19 = (__int64 *)NtfsMapUserBuffer(v5, 16);
  v71 = v19;
  v20 = *(_DWORD *)(v6 + 12);
  v72 = (v20 & 1) == 0;
  *(_DWORD *)(v6 + 12) = v20 | 1;
  if ( v5->RequestorMode )
  {
    if ( a3 )
    {
      ProbeForRead(
        CurrentStackLocation->Parameters.CreatePipe.Parameters,
        CurrentStackLocation->Parameters.Create.Options,
        4u);
      v19 = v71;
    }
    if ( !v5->MdlAddress )
    {
      ProbeForWrite(v19, CurrentStackLocation->Parameters.Read.Length, 4u);
    }
  }
  else if ( CurrentStackLocation->Parameters.CreatePipe.Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || !v5->MdlAddress && v19 != (__int64 *)(((unsigned __int64)v19 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v27 = 2818484;
      goto LABEL_170;
    }
    goto LABEL_171;
  }
  if ( !a3 || (v61 = NtfsAcquireSharedVcb(v6, v10, 1), v21 = 0LL, (*(_DWORD *)(v10 + 4) & 0x80000) != 0) )
  {
    v21 = *(_QWORD *)(v10 + 40);
  }
  v62 = v21;
  if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 || *(int *)(v10 + 24) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B01D8u);
    }
    v58 = -1073741129;
    goto LABEL_172;
  }
  if ( !v21 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B01E2u);
    }
    v58 = -1073741128;
    goto LABEL_172;
  }
  p_Options = &CurrentStackLocation->Parameters.Create.Options;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x28 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x2B01ECu);
    }
    v58 = -1073741592;
    goto LABEL_172;
  }
  p_Parameters = &CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v85 = &CurrentStackLocation->Parameters.CreatePipe.Parameters;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v88 = *(_OWORD *)&Parameters->NamedPipeType;
  v89 = *(_OWORD *)&Parameters->InboundQuota;
  *(_QWORD *)&v90 = *(_QWORD *)&Parameters->TimeoutSpecified;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x30 )
  {
    v24 = *p_Parameters;
    NamedPipeType = (*p_Parameters)[1].NamedPipeType;
    WORD4(v90) = NamedPipeType;
    NamedPipeType_high = HIWORD(v24[1].NamedPipeType);
    WORD5(v90) = NamedPipeType_high;
    if ( NamedPipeType > NamedPipeType_high )
    {
      if ( NtfsStatusDebugFlags )
      {
        v27 = 2818564;
LABEL_170:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v27);
        goto LABEL_171;
      }
      goto LABEL_171;
    }
    if ( NamedPipeType > 3u || NamedPipeType_high < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v27 = 2818574;
        goto LABEL_170;
      }
LABEL_171:
      v58 = -1073741811;
      goto LABEL_172;
    }
  }
  if ( (_QWORD)v90 != *(_QWORD *)(v10 + 1912) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v27 = 2818595;
      goto LABEL_170;
    }
    goto LABEL_171;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2B022Eu);
    }
    v58 = -1073741789;
    goto LABEL_172;
  }
  v65 = Length - 8;
  v29 = v71 + 1;
  v81 = v71 + 1;
  v70 = 8;
  v30 = v21;
  if ( *(_WORD *)v21 != 1794 )
  {
    v30 = *(_QWORD *)(v21 + 176);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v30 + 104) + 64LL), 1u);
  v59 = 1;
  if ( v61 )
  {
    NtfsReleaseVcb(v6, v10);
    v61 = 0;
  }
  if ( (*(_DWORD *)(v21 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B0248u);
    }
    v58 = -1073741202;
LABEL_76:
    v5 = (_IRP *)v69;
    goto LABEL_172;
  }
  v31 = v88;
  v32 = (__int64)v88 < 0;
  if ( !(_QWORD)v88 )
  {
    v31 = *(_QWORD *)(v10 + 1928);
    *(_QWORD *)&v88 = v31;
    v32 = v31 < 0;
  }
  if ( v32 || *((_QWORD *)&v89 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v31 + *((_QWORD *)&v89 + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B025Eu);
    }
    v58 = -1073741811;
    goto LABEL_76;
  }
  while ( 1 )
  {
    if ( v31 < *(_QWORD *)(v10 + 1928) )
    {
      *(_QWORD *)&v88 = *(_QWORD *)(v10 + 1928);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B026Eu);
      }
      v58 = -1073741105;
      v31 = v88;
      v21 = v62;
LABEL_161:
      v5 = (_IRP *)v69;
      *(_QWORD *)(v69 + 56) = v70;
      *v71 = v31;
      goto LABEL_173;
    }
    v33 = (__int64 *)(v21 + 32);
    v76 = (__int64 *)(v21 + 32);
    if ( v31 >= *(_QWORD *)(v21 + 32) )
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B027Fu);
        }
        v58 = -1073741662;
        goto LABEL_76;
      }
      if ( !*((_QWORD *)&v89 + 1) )
      {
        goto LABEL_161;
      }
      v73 = (volatile signed __int32 *)(v21 + 204);
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 204));
      v60 = 1;
      v5 = (_IRP *)v69;
      if ( !v63 || v69 != *(_QWORD *)(v6 + 104) )
      {
        v21 = v62;
        v58 = NtfsHoldIrpForNewLength(
                v6,
                v62,
                (_IRP *)v69,
                v88 + *((_QWORD *)&v89 + 1),
                a4,
                Buffer,
                &v88,
                v85,
                p_Options);
        if ( v58 == 259 )
        {
          v60 = 0;
        }
        goto LABEL_173;
      }
      v21 = v62;
      if ( *(_WORD *)v62 == 1794 )
      {
        v34 = (_ERESOURCE *)(*(_QWORD *)(v62 + 104) + 64LL);
      }
      else
      {
        v34 = *(_ERESOURCE **)(v62 + 8);
      }
      ExReleaseResourceLite(v34);
      v59 = 0;
      v58 = NtOfsWaitForNewLength(
              v62,
              (_LIST_ENTRY *)(v88 + *((_QWORD *)&v89 + 1)),
              (unsigned __int64)&v89 & -(__int64)((_QWORD)v89 != 0LL),
              a4,
              (__int64)v5,
              Buffer,
              (PLARGE_INTEGER)((unsigned __int64)&v89 & -(__int64)((_QWORD)v89 != 0LL)));
      if ( v58 )
      {
        goto LABEL_173;
      }
      NtfsAcquireResourceShared(v35, v62, 1u);
      v59 = 1;
      _InterlockedDecrement(v73);
      v60 = 0;
      v21 = v62;
      v36 = *(_QWORD *)(v62 + 184);
      if ( v62 != *(_QWORD *)(v36 + 40) )
      {
        if ( (*(_DWORD *)(v36 + 4) & 0x100000) != 0 || *(int *)(v10 + 24) < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B02EEu);
          }
          v58 = -1073741129;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B02F0u);
          }
          v58 = -1073741128;
        }
        goto LABEL_172;
      }
      v29 = v81;
      v31 = v88;
LABEL_159:
      v33 = v76;
    }
    if ( !v65 )
    {
      goto LABEL_161;
    }
    v37 = *v33;
    if ( v31 < *v33 )
    {
      break;
    }
    if ( v70 != 8 )
    {
      goto LABEL_161;
    }
  }
  FileOffset.QuadPart = 0LL;
  v64 = 0;
  v80 = 0LL;
  v38 = v37 - v31;
  v75 = v38;
  if ( v38 > 0x40000 - ((unsigned int)v88 & 0x3FFFF) )
  {
    v38 = 0x40000 - ((unsigned int)v88 & 0x3FFFF);
  }
  v73 = (volatile signed __int32 *)v38;
  v75 = v38;
  FileOffset.QuadPart = v31 - *(_QWORD *)(v10 + 1952);
  NtfsPerformPrefetch(*(PFILE_OBJECT *)(v21 + 272), FileOffset.QuadPart, v38);
  CcMapData(*(PFILE_OBJECT *)(v21 + 272), &FileOffset, v38, 1u, &Bcb, &Src);
  v77 = FileOffset;
  LODWORD(v78) = v38;
  v39 = (unsigned __int64)Src;
  *((_QWORD *)&v78 + 1) = Src;
  v31 = v88;
LABEL_115:
  if ( !NtfsValidateUsnPage(v39 & 0xFFFFFFFFFFFFF000uLL, v31 & 0xFFFFFFFFFFFFF000uLL, &v88, *v76, (int *)&v64, &v80) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000003E, 0x2B0343u);
    }
    v58 = -1073741762;
    goto LABEL_119;
  }
  if ( v64 )
  {
    v40 = (char *)Src;
    v41 = WORD5(v90);
    v31 = v88;
    v42 = v80;
    for ( i = v80; ; v42 = i )
    {
      if ( v31 >= v42 )
      {
        if ( !v65 )
        {
          goto LABEL_157;
        }
        v50 = -(int)v42 & 0xFFF;
        if ( v50 > v38 )
        {
          v50 = v38;
        }
        v39 = (unsigned __int64)&v40[v50];
        Src = (PVOID)v39;
        v31 += v50;
        *(_QWORD *)&v88 = v31;
        v38 -= v50;
        v73 = (volatile signed __int32 *)v38;
        v75 = v38;
        if ( !v38 )
        {
          goto LABEL_157;
        }
        goto LABEL_115;
      }
      v67 = 0;
      v43 = *(_DWORD *)v40;
      v68 = *(_DWORD *)v40;
      v44 = *((_WORD *)v40 + 2);
      if ( v44 == 2 && v41 >= 3u )
      {
        v45 = 76;
        v67 = 76;
        if ( !a4 )
        {
          v45 = *((unsigned __int16 *)v40 + 28) + 76;
          v67 = v45;
        }
        v46 = (v45 + 7) & 0xFFFFFFF8;
      }
      else
      {
        v46 = v43;
        v67 = v43;
        if ( v44 != 2 )
        {
          goto LABEL_135;
        }
        if ( a4 )
        {
          v46 = 64;
        }
      }
      v67 = v46;
LABEL_135:
      v47 = *((_DWORD *)v40 + 10);
      if ( (v47 & DWORD2(v88)) != 0 && (!HIDWORD(v88) || v47 < 0) && (unsigned __int16)(v44 - 2) <= 2u && v41 >= v44 )
      {
        if ( v46 > v65 )
        {
          v65 = 0;
LABEL_157:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v31 = v88;
          }
          goto LABEL_159;
        }
        if ( v44 == 2 && v41 >= 3u )
        {
          *(_DWORD *)v29 = v46;
          *((_DWORD *)v29 + 1) = 3;
          *((_QWORD *)v29 + 1) = *((_QWORD *)Src + 1);
          *((_QWORD *)v29 + 2) = 0LL;
          *((_QWORD *)v29 + 3) = *((_QWORD *)Src + 2);
          *((_QWORD *)v29 + 4) = 0LL;
          v48 = v29 + 20;
          if ( a4 )
          {
            memmove(v48, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
            v29[36] = 0;
          }
          else
          {
            memmove(v48, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
          }
          v29[37] = 76;
          v49 = v46;
          v40 = (char *)Src;
        }
        else
        {
          memmove(v29, v40, v46);
          v49 = v46;
          v40 = (char *)Src;
          if ( *((_WORD *)Src + 2) == 2 )
          {
            v49 = v46;
            if ( a4 )
            {
              *(_DWORD *)v29 = v46;
              v29[28] = 0;
              v40 = (char *)Src;
            }
          }
        }
        v65 -= v46;
        v70 += v46;
        v29 = (_WORD *)((char *)v29 + v49);
        v81 = v29;
        v41 = WORD5(v90);
        v31 = v88;
      }
      v31 += v68;
      *(_QWORD *)&v88 = v31;
      v40 += v68;
      Src = v40;
      v38 = (__int64)v73 - v68;
      v73 = (volatile signed __int32 *)v38;
      v75 = v38;
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B034Du);
  }
  v58 = -1073741811;
LABEL_119:
  v5 = (_IRP *)v69;
LABEL_172:
  v21 = v62;
LABEL_173:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v59 )
  {
    if ( *(_WORD *)v21 == 1794 )
    {
      v51 = (_ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
    }
    else
    {
      v51 = *(_ERESOURCE **)(v21 + 8);
    }
    ExReleaseResourceLite(v51);
  }
  if ( v60 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v21 + 204));
  }
  if ( v61 )
  {
    NtfsReleaseVcb(v6, v10);
  }
  *(_DWORD *)(v6 + 12) &= ~v72;
  v52 = (_LIST_ENTRY *)v6;
  if ( v5 != *(_IRP **)(v6 + 104) )
  {
    v52 = 0LL;
  }
  v17 = v58;
  if ( NtfsStatusDebugFlags
    && v58
    && v58 != 294
    && (unsigned int)(v58 - 298) > 1
    && (unsigned int)v58 < 0xFFFFFFED
    && v58 != -1073741802
    && (unsigned int)(v58 + 2147483643) > 1
    && v58 != -1073741807
    && v58 != 259
    && v58 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v52, v58, 0x2B0441u);
  }
  v53 = 0;
  v54 = 0LL;
  if ( v58 != 259 )
  {
    v54 = v5;
  }
  v55 = 0LL;
  if ( v58 != 259 )
  {
    v55 = v5;
  }
  if ( v5 != *(_IRP **)(v6 + 104) )
  {
    v6 = 0LL;
  }
  LOBYTE(v53) = v58 >= 0;
  NtfsExtendedCompleteRequestInternal(v6, v55, v58, v54 != 0LL, v53);
  return v17;
}
