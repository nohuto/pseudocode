/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00F195C
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00F16F8 (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsPerformPrefetch @ 0x1C000DDA0 (NtfsPerformPrefetch.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C00544A0 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtOfsWaitForNewLength @ 0x1C006A8E4 (NtOfsWaitForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C00F2AEC (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00F2C8C (NtfsHoldIrpForNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  int v12; // eax
  __int16 v13; // r15
  unsigned __int16 *v14; // rbx
  __int64 v15; // rax
  unsigned __int16 v16; // r9
  unsigned int v17; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // edx
  __int64 v22; // rbx
  __int64 *v23; // rdx
  __int128 *v24; // rax
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // dx
  unsigned int v28; // r8d
  unsigned int v29; // eax
  _WORD *v30; // r13
  __int64 v31; // rcx
  __int64 v32; // rdx
  bool v33; // sf
  __int64 *v34; // rcx
  struct _ERESOURCE *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r15
  __int64 v39; // r15
  char *v40; // rcx
  char *v41; // rcx
  unsigned __int16 v42; // r10
  __int64 v43; // r8
  unsigned int v44; // eax
  unsigned __int16 v45; // r8
  int v46; // r15d
  unsigned int v47; // r15d
  int v48; // eax
  void *v49; // rcx
  __int64 v50; // rax
  unsigned int v51; // r8d
  struct _ERESOURCE *v52; // rcx
  __int64 v53; // rcx
  int v54; // r8d
  __int64 v55; // rcx
  _IRP *v56; // rdx
  int Buffer; // [rsp+28h] [rbp-180h]
  char v58; // [rsp+71h] [rbp-137h]
  int v59; // [rsp+74h] [rbp-134h]
  char v60; // [rsp+78h] [rbp-130h]
  char v61; // [rsp+79h] [rbp-12Fh]
  char v62; // [rsp+7Ah] [rbp-12Eh]
  __int64 v63; // [rsp+80h] [rbp-128h]
  bool v64; // [rsp+88h] [rbp-120h]
  char v65[3]; // [rsp+89h] [rbp-11Fh] BYREF
  unsigned int v66; // [rsp+8Ch] [rbp-11Ch]
  PVOID Src; // [rsp+90h] [rbp-118h] BYREF
  int v68; // [rsp+98h] [rbp-110h]
  unsigned int v69; // [rsp+9Ch] [rbp-10Ch]
  __int64 v70; // [rsp+A0h] [rbp-108h]
  unsigned int v71; // [rsp+A8h] [rbp-100h]
  _QWORD *v72; // [rsp+B0h] [rbp-F8h]
  int v73; // [rsp+B8h] [rbp-F0h]
  volatile signed __int32 *v74; // [rsp+C0h] [rbp-E8h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-D0h]
  __int64 *v77; // [rsp+E0h] [rbp-C8h]
  LARGE_INTEGER v78; // [rsp+E8h] [rbp-C0h]
  __int128 v79; // [rsp+F0h] [rbp-B8h]
  PVOID Bcb; // [rsp+100h] [rbp-A8h] BYREF
  __int64 v81; // [rsp+108h] [rbp-A0h] BYREF
  _WORD *v82; // [rsp+110h] [rbp-98h]
  __int64 v83; // [rsp+118h] [rbp-90h]
  __int64 v84; // [rsp+120h] [rbp-88h]
  __int64 v85; // [rsp+128h] [rbp-80h]
  __int64 v86; // [rsp+130h] [rbp-78h]
  __int64 v87; // [rsp+138h] [rbp-70h]
  __int64 i; // [rsp+140h] [rbp-68h]
  __int128 v89; // [rsp+148h] [rbp-60h] BYREF
  __int128 v90; // [rsp+158h] [rbp-50h] BYREF
  __int128 v91; // [rsp+168h] [rbp-40h]

  v58 = a4;
  v5 = a2;
  v70 = a2;
  v6 = a1;
  v84 = a1;
  v59 = 0;
  Src = 0LL;
  v78.QuadPart = 0LL;
  v79 = 0LL;
  v63 = 0LL;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 184);
    v83 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v72 = *(_QWORD **)(v9 + 176);
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(v6, -1073741202, 0, 0, 0LL);
    if ( v11 )
      v69 = *(unsigned __int8 *)(v11 + 88);
    else
      v69 = 5;
  }
  else
  {
    v10 = 0LL;
    v83 = 0LL;
    v11 = 0LL;
    v72 = 0LL;
    v69 = 1;
  }
  if ( !(_BYTE)a4
    && (!v11 || !_bittest16((const signed __int16 *)(v11 + 104), 9u) && (*(_BYTE *)(v5 + 64) || *(_BYTE *)(v7 + 1) != 4)) )
  {
    if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v11 )
        v13 = *(_WORD *)(v11 + 104);
      else
        LOBYTE(v13) = 0;
      v15 = *(_QWORD *)(v10 + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
        v16 = 0;
      v87 = v15 + 32;
      v14 = (unsigned __int16 *)((v11 + 16) & -(__int64)(v11 != 0));
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v14 >> 1,
        &usnsup_c353,
        (__int64)KeGetCurrentThread(),
        v69,
        v10,
        *(_WORD *)(v10 + 7952) >> 1,
        *(_QWORD *)(v10 + 7960),
        v16 >> 1,
        v15 + 32,
        (char)v72,
        *(_QWORD *)(*(_QWORD *)(v9 + 176) + 8LL),
        *v14 >> 1,
        *((_QWORD *)v14 + 1),
        v13);
    }
    v17 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000022, 0x2B0172u);
    LOBYTE(a4) = v5 != 0;
    NtfsExtendedCompleteRequestInternal(v6, (_IRP *)v5, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0173u);
    return v17;
  }
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  DWORD2(v91) = 131074;
  v64 = 1;
  if ( a3 )
    v64 = (*(_BYTE *)(v6 + 12) & 1) != 0;
  Bcb = 0LL;
  v20 = (__int64)NtfsMapUserBuffer(v5, 16);
  v72 = (_QWORD *)v20;
  v21 = *(_DWORD *)(v6 + 12);
  v73 = (v21 & 1) == 0;
  *(_DWORD *)(v6 + 12) = v21 | 1;
  if ( *(_BYTE *)(v5 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(*(volatile void **)(v7 + 32), *(unsigned int *)(v7 + 16), 4u);
      v20 = (__int64)v72;
    }
    if ( !*(_QWORD *)(v5 + 8) )
      ProbeForWrite((volatile void *)v20, *(unsigned int *)(v7 + 8), 4u);
  }
  else if ( *(_QWORD *)(v7 + 32) != ((*(_QWORD *)(v7 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v5 + 8) && v20 != ((v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v28 = 2818484;
      goto LABEL_170;
    }
    goto LABEL_171;
  }
  if ( !a3
    || (LOBYTE(v19) = 1, v62 = NtfsAcquireSharedVcb(v6, v10, v19), v22 = 0LL, (*(_DWORD *)(v10 + 4) & 0x80000) != 0) )
  {
    v22 = *(_QWORD *)(v10 + 40);
  }
  v63 = v22;
  if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 || *(int *)(v10 + 24) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B01D8u);
    v59 = -1073741129;
    goto LABEL_172;
  }
  if ( !v22 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B01E2u);
    v59 = -1073741128;
    goto LABEL_172;
  }
  v85 = v7 + 16;
  if ( *(_DWORD *)(v7 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x2B01ECu);
    v59 = -1073741592;
    goto LABEL_172;
  }
  v23 = (__int64 *)(v7 + 32);
  v86 = v7 + 32;
  v24 = *(__int128 **)(v7 + 32);
  v89 = *v24;
  v90 = v24[1];
  *(_QWORD *)&v91 = *((_QWORD *)v24 + 4);
  if ( *(_DWORD *)(v7 + 16) >= 0x30u )
  {
    v25 = *v23;
    v26 = *(_WORD *)(*v23 + 40);
    WORD4(v91) = v26;
    v27 = *(_WORD *)(v25 + 42);
    WORD5(v91) = v27;
    if ( v26 > v27 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v28 = 2818564;
LABEL_170:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v28);
        goto LABEL_171;
      }
      goto LABEL_171;
    }
    if ( v26 > 3u || v27 < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v28 = 2818574;
        goto LABEL_170;
      }
LABEL_171:
      v59 = -1073741811;
      goto LABEL_172;
    }
  }
  if ( (_QWORD)v91 != *(_QWORD *)(v10 + 1912) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v28 = 2818595;
      goto LABEL_170;
    }
    goto LABEL_171;
  }
  v29 = *(_DWORD *)(v7 + 8);
  if ( v29 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2B022Eu);
    v59 = -1073741789;
    goto LABEL_172;
  }
  v66 = v29 - 8;
  v30 = v72 + 1;
  v82 = v72 + 1;
  v71 = 8;
  v31 = v22;
  if ( *(_WORD *)v22 != 1794 )
    v31 = *(_QWORD *)(v22 + 176);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v31 + 104) + 64LL), 1u);
  v60 = 1;
  if ( v62 )
  {
    NtfsReleaseVcb(v6, v10);
    v62 = 0;
  }
  if ( (*(_DWORD *)(v22 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B0248u);
    v59 = -1073741202;
LABEL_76:
    v5 = v70;
    goto LABEL_172;
  }
  v32 = v89;
  v33 = (__int64)v89 < 0;
  if ( !(_QWORD)v89 )
  {
    v32 = *(_QWORD *)(v10 + 1928);
    *(_QWORD *)&v89 = v32;
    v33 = v32 < 0;
  }
  if ( v33 || *((_QWORD *)&v90 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v32 + *((_QWORD *)&v90 + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B025Eu);
    v59 = -1073741811;
    goto LABEL_76;
  }
  while ( 1 )
  {
    if ( v32 < *(_QWORD *)(v10 + 1928) )
    {
      *(_QWORD *)&v89 = *(_QWORD *)(v10 + 1928);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B026Eu);
      v59 = -1073741105;
      v32 = v89;
      v22 = v63;
LABEL_161:
      v5 = v70;
      *(_QWORD *)(v70 + 56) = v71;
      *v72 = v32;
      goto LABEL_173;
    }
    v34 = (__int64 *)(v22 + 32);
    v77 = (__int64 *)(v22 + 32);
    if ( v32 >= *(_QWORD *)(v22 + 32) )
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B027Fu);
        v59 = -1073741662;
        goto LABEL_76;
      }
      if ( !*((_QWORD *)&v90 + 1) )
        goto LABEL_161;
      v74 = (volatile signed __int32 *)(v22 + 204);
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 204));
      v61 = 1;
      v5 = v70;
      if ( !v64 || v70 != *(_QWORD *)(v6 + 104) )
      {
        v22 = v63;
        v59 = NtfsHoldIrpForNewLength(v6, v63, v70, (int)v89 + DWORD2(v90), v58, Buffer, (__int64)&v89, v86, v85);
        if ( v59 == 259 )
          v61 = 0;
        goto LABEL_173;
      }
      v22 = v63;
      if ( *(_WORD *)v63 == 1794 )
        v35 = (struct _ERESOURCE *)(*(_QWORD *)(v63 + 104) + 64LL);
      else
        v35 = *(struct _ERESOURCE **)(v63 + 8);
      ExReleaseResourceLite(v35);
      v60 = 0;
      v59 = NtOfsWaitForNewLength(
              v63,
              (_LIST_ENTRY *)(v89 + *((_QWORD *)&v90 + 1)),
              (unsigned __int64)&v90 & -(__int64)((_QWORD)v90 != 0LL),
              v58,
              v5,
              Buffer,
              (PLARGE_INTEGER)((unsigned __int64)&v90 & -(__int64)((_QWORD)v90 != 0LL)));
      if ( v59 )
        goto LABEL_173;
      NtfsAcquireResourceShared(v36, v63, 1u);
      v60 = 1;
      _InterlockedDecrement(v74);
      v61 = 0;
      v22 = v63;
      v37 = *(_QWORD *)(v63 + 184);
      if ( v63 != *(_QWORD *)(v37 + 40) )
      {
        if ( (*(_DWORD *)(v37 + 4) & 0x100000) != 0 || *(int *)(v10 + 24) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B02EEu);
          v59 = -1073741129;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B02F0u);
          v59 = -1073741128;
        }
        goto LABEL_172;
      }
      v30 = v82;
      v32 = v89;
LABEL_159:
      v34 = v77;
    }
    if ( !v66 )
      goto LABEL_161;
    v38 = *v34;
    if ( v32 < *v34 )
      break;
    if ( v71 != 8 )
      goto LABEL_161;
  }
  FileOffset.QuadPart = 0LL;
  v65[0] = 0;
  v81 = 0LL;
  v39 = v38 - v32;
  v76 = v39;
  if ( v39 > 0x40000 - ((unsigned int)v89 & 0x3FFFF) )
    v39 = 0x40000 - ((unsigned int)v89 & 0x3FFFF);
  v74 = (volatile signed __int32 *)v39;
  v76 = v39;
  FileOffset.QuadPart = v32 - *(_QWORD *)(v10 + 1952);
  NtfsPerformPrefetch(*(_FILE_OBJECT **)(v22 + 272), FileOffset.QuadPart, v39);
  CcMapData(*(PFILE_OBJECT *)(v22 + 272), &FileOffset, v39, 1u, &Bcb, &Src);
  v78 = FileOffset;
  LODWORD(v79) = v39;
  LODWORD(v40) = (_DWORD)Src;
  *((_QWORD *)&v79 + 1) = Src;
  LODWORD(v32) = v89;
LABEL_115:
  if ( !(unsigned __int8)NtfsValidateUsnPage(
                           (unsigned int)v40 & 0xFFFFF000,
                           (unsigned int)v32 & 0xFFFFF000,
                           (unsigned int)&v89,
                           *v77,
                           (__int64)v65,
                           (__int64)&v81) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000003E, 0x2B0343u);
    v59 = -1073741762;
    goto LABEL_119;
  }
  if ( v65[0] )
  {
    v41 = (char *)Src;
    v42 = WORD5(v91);
    v32 = v89;
    v43 = v81;
    for ( i = v81; ; v43 = i )
    {
      if ( v32 >= v43 )
      {
        if ( !v66 )
          goto LABEL_157;
        v51 = -(int)v43 & 0xFFF;
        if ( v51 > v39 )
          v51 = v39;
        v40 = &v41[v51];
        Src = v40;
        v32 += v51;
        *(_QWORD *)&v89 = v32;
        v39 -= v51;
        v74 = (volatile signed __int32 *)v39;
        v76 = v39;
        if ( !v39 )
          goto LABEL_157;
        goto LABEL_115;
      }
      v68 = 0;
      v44 = *(_DWORD *)v41;
      v69 = *(_DWORD *)v41;
      v45 = *((_WORD *)v41 + 2);
      v20 = 2LL;
      if ( v45 == 2 && v42 >= 3u )
      {
        v46 = 76;
        v68 = 76;
        if ( !v58 )
        {
          v46 = *((unsigned __int16 *)v41 + 28) + 76;
          v68 = v46;
        }
        v47 = (v46 + 7) & 0xFFFFFFF8;
      }
      else
      {
        v47 = v44;
        v68 = v44;
        if ( v45 != 2 )
          goto LABEL_135;
        if ( v58 )
          v47 = 64;
      }
      v68 = v47;
LABEL_135:
      v48 = *((_DWORD *)v41 + 10);
      if ( (v48 & DWORD2(v89)) != 0 && (!HIDWORD(v89) || v48 < 0) && (unsigned __int16)(v45 - 2) <= 2u && v42 >= v45 )
      {
        if ( v47 > v66 )
        {
          v66 = 0;
LABEL_157:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v32 = v89;
          }
          goto LABEL_159;
        }
        if ( v45 == 2 && v42 >= 3u )
        {
          *(_DWORD *)v30 = v47;
          *((_DWORD *)v30 + 1) = 3;
          *((_QWORD *)v30 + 1) = *((_QWORD *)Src + 1);
          *((_QWORD *)v30 + 2) = 0LL;
          *((_QWORD *)v30 + 3) = *((_QWORD *)Src + 2);
          *((_QWORD *)v30 + 4) = 0LL;
          v49 = v30 + 20;
          if ( v58 )
          {
            memmove(v49, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
            v30[36] = 0;
          }
          else
          {
            memmove(v49, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
          }
          v30[37] = 76;
          v50 = v47;
          v41 = (char *)Src;
        }
        else
        {
          memmove(v30, v41, v47);
          v50 = v47;
          v41 = (char *)Src;
          if ( *((_WORD *)Src + 2) == 2 )
          {
            v50 = v47;
            if ( v58 )
            {
              *(_DWORD *)v30 = v47;
              v30[28] = 0;
              v41 = (char *)Src;
            }
          }
        }
        v66 -= v47;
        v71 += v47;
        v30 = (_WORD *)((char *)v30 + v50);
        v82 = v30;
        v42 = WORD5(v91);
        v32 = v89;
      }
      v32 += v69;
      *(_QWORD *)&v89 = v32;
      v41 += v69;
      Src = v41;
      v39 = (__int64)v74 - v69;
      v74 = (volatile signed __int32 *)v39;
      v76 = v39;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B034Du);
  v59 = -1073741811;
LABEL_119:
  v5 = v70;
LABEL_172:
  v22 = v63;
LABEL_173:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v60 )
  {
    if ( *(_WORD *)v22 == 1794 )
      v52 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 104) + 64LL);
    else
      v52 = *(struct _ERESOURCE **)(v22 + 8);
    ExReleaseResourceLite(v52);
  }
  if ( v61 )
    _InterlockedDecrement((volatile signed __int32 *)(v22 + 204));
  if ( v62 )
    NtfsReleaseVcb(v6, v10);
  *(_DWORD *)(v6 + 12) &= ~v73;
  v53 = v6;
  if ( v5 != *(_QWORD *)(v6 + 104) )
    v53 = 0LL;
  v17 = v59;
  if ( NtfsStatusDebugFlags
    && v59
    && v59 != 294
    && (unsigned int)(v59 - 298) > 1
    && (unsigned int)v59 < 0xFFFFFFED
    && v59 != -1073741802
    && (unsigned int)(v59 + 2147483643) > 1
    && v59 != -1073741807
    && v59 != 259
    && v59 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v53, v59, 0x2B0441u);
  }
  v54 = 0;
  v55 = 0LL;
  if ( v59 != 259 )
    v55 = v5;
  v56 = 0LL;
  if ( v59 != 259 )
    v56 = (_IRP *)v5;
  if ( v5 != *(_QWORD *)(v6 + 104) )
    v6 = 0LL;
  LOBYTE(v54) = v59 >= 0;
  LOBYTE(v20) = v55 != 0;
  NtfsExtendedCompleteRequestInternal(v6, v56, v59, v20, v54);
  return v17;
}
