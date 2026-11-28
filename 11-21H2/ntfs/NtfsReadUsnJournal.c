/*
 * XREFs of NtfsReadUsnJournal @ 0x1C011BAC8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 *     NtOfsPostNewLength @ 0x1C011B7F0 (NtOfsPostNewLength.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsPerformPrefetch @ 0x1C0011D0C (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C0051A30 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtOfsWaitForNewLength @ 0x1C00675CC (NtOfsWaitForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C011CC20 (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x1C011CDC0 (NtfsHoldIrpForNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int16 v13; // si
  unsigned __int16 *v14; // r9
  __int64 v15; // rbx
  unsigned __int16 v16; // dx
  unsigned int v17; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // edx
  int v22; // eax
  __int64 v23; // rbx
  __int128 *v24; // rax
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // dx
  unsigned int v28; // r8d
  unsigned int v29; // eax
  _WORD *v30; // r12
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  bool v34; // sf
  volatile signed __int32 *v35; // r12
  struct _ERESOURCE *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned int v39; // esi
  __int64 v40; // r8
  __int64 v41; // r8
  char *v42; // rcx
  unsigned int v43; // r8d
  unsigned __int16 *v44; // rcx
  unsigned __int16 v45; // r11
  __int64 v46; // r8
  unsigned int v47; // eax
  int v48; // esi
  unsigned int v49; // esi
  int v50; // eax
  void *v51; // rcx
  PVOID v52; // rcx
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // rcx
  int v55; // r8d
  __int64 v56; // rcx
  __int64 v57; // rdx
  int Buffer; // [rsp+28h] [rbp-170h]
  char v59; // [rsp+71h] [rbp-127h]
  int v60; // [rsp+74h] [rbp-124h]
  char v61; // [rsp+78h] [rbp-120h]
  char v62; // [rsp+79h] [rbp-11Fh]
  char v63; // [rsp+7Ah] [rbp-11Eh]
  __int64 v64; // [rsp+80h] [rbp-118h]
  bool v65; // [rsp+88h] [rbp-110h]
  char v66[7]; // [rsp+89h] [rbp-10Fh] BYREF
  __int64 v67; // [rsp+90h] [rbp-108h]
  unsigned int v68; // [rsp+98h] [rbp-100h]
  PVOID Src; // [rsp+A0h] [rbp-F8h] BYREF
  int v70; // [rsp+A8h] [rbp-F0h]
  unsigned int v71; // [rsp+ACh] [rbp-ECh]
  unsigned int v72; // [rsp+B0h] [rbp-E8h]
  ULONG Length[2]; // [rsp+B8h] [rbp-E0h]
  _QWORD *v74; // [rsp+C0h] [rbp-D8h]
  int v75; // [rsp+C8h] [rbp-D0h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v77; // [rsp+D8h] [rbp-C0h]
  LARGE_INTEGER v78; // [rsp+E0h] [rbp-B8h]
  __int128 v79; // [rsp+E8h] [rbp-B0h]
  PVOID Bcb; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+100h] [rbp-98h] BYREF
  _WORD *v82; // [rsp+108h] [rbp-90h]
  __int64 v83; // [rsp+110h] [rbp-88h]
  __int64 v84; // [rsp+120h] [rbp-78h]
  __int64 v85; // [rsp+128h] [rbp-70h]
  __int64 v86; // [rsp+130h] [rbp-68h]
  __int128 v87; // [rsp+138h] [rbp-60h] BYREF
  __int128 v88; // [rsp+148h] [rbp-50h] BYREF
  __int128 v89; // [rsp+158h] [rbp-40h]

  v59 = a4;
  v5 = a2;
  v67 = a2;
  v6 = a1;
  v86 = a1;
  v60 = 0;
  Src = 0LL;
  v78.QuadPart = 0LL;
  v79 = 0LL;
  v64 = 0LL;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v7 = 0LL;
  v83 = 0LL;
  v74 = 0LL;
  v8 = *(_QWORD *)(a2 + 184);
  v85 = v8;
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v7 = *(_QWORD *)(v10 + 184);
    v83 = v7;
    v11 = *(_QWORD *)(v9 + 32);
    v74 = *(_QWORD **)(v10 + 176);
    v12 = *(_DWORD *)(v7 + 4);
    if ( (v12 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(v6, -1073741202, 0, 0, 0LL);
    if ( v11 )
      v71 = *(unsigned __int8 *)(v11 + 88);
    else
      v71 = 5;
  }
  else
  {
    v11 = 0LL;
    v71 = 1;
  }
  if ( !(_BYTE)a4
    && (!v11 || !_bittest16((const signed __int16 *)(v11 + 104), 9u) && (*(_BYTE *)(v5 + 64) || *(_BYTE *)(v8 + 1) != 4)) )
  {
    if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v11 )
        v13 = *(_WORD *)(v11 + 104);
      else
        LOBYTE(v13) = 0;
      v14 = (unsigned __int16 *)((v11 + 16) & -(__int64)(v11 != 0));
      v15 = *(_QWORD *)(v7 + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
        v16 = 0;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v14 >> 1,
        &usnsup_c353,
        (__int64)KeGetCurrentThread(),
        v71,
        v7,
        *(_WORD *)(v7 + 7936) >> 1,
        *(_QWORD *)(v7 + 7944),
        v16 >> 1,
        v15 + 32,
        (char)v74,
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        *v14 >> 1,
        *((_QWORD *)v14 + 1),
        v13);
    }
    v17 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v6, 0xC0000022, 0x2B0172u);
    LOBYTE(a4) = v5 != 0;
    NtfsExtendedCompleteRequestInternal(v6, v5, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B0173u);
    return v17;
  }
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  DWORD2(v89) = 131074;
  v65 = 1;
  if ( a3 )
    v65 = (*(_BYTE *)(v6 + 12) & 1) != 0;
  Bcb = 0LL;
  v20 = (__int64)NtfsMapUserBuffer(v5, 16);
  v74 = (_QWORD *)v20;
  v21 = *(_DWORD *)(v6 + 12);
  v75 = (v21 & 1) == 0;
  *(_DWORD *)(v6 + 12) = v21 | 1;
  if ( *(_BYTE *)(v5 + 64) )
  {
    if ( a3 )
    {
      ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
      v20 = (__int64)v74;
    }
    if ( !*(_QWORD *)(v5 + 8) )
      ProbeForWrite((volatile void *)v20, *(unsigned int *)(v8 + 8), 4u);
  }
  else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(v5 + 8) && v20 != ((v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v28 = 2818484;
      goto LABEL_174;
    }
    goto LABEL_175;
  }
  if ( a3 )
  {
    LOBYTE(v19) = 1;
    v63 = NtfsAcquireSharedVcb(v6, v7, v19);
    v22 = *(_DWORD *)(v7 + 4);
    v23 = 0LL;
    if ( (v22 & 0x80000) != 0 )
      v23 = *(_QWORD *)(v7 + 40);
    v64 = v23;
  }
  else
  {
    v23 = *(_QWORD *)(v7 + 40);
    v64 = v23;
    v22 = *(_DWORD *)(v7 + 4);
  }
  if ( (v22 & 0x100000) != 0 || *(int *)(v7 + 24) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B01D8u);
    v60 = -1073741129;
    goto LABEL_176;
  }
  if ( !v23 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B01E2u);
    v60 = -1073741128;
    goto LABEL_176;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x2B01ECu);
    v60 = -1073741592;
    goto LABEL_176;
  }
  v24 = *(__int128 **)(v8 + 32);
  v87 = *v24;
  v88 = v24[1];
  *(_QWORD *)&v89 = *((_QWORD *)v24 + 4);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v25 = *(_QWORD *)(v8 + 32);
    v26 = *(_WORD *)(v25 + 40);
    WORD4(v89) = v26;
    v27 = *(_WORD *)(v25 + 42);
    WORD5(v89) = v27;
    if ( v26 > v27 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v28 = 2818564;
LABEL_174:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v28);
        goto LABEL_175;
      }
      goto LABEL_175;
    }
    if ( v26 > 3u || v27 < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v28 = 2818574;
        goto LABEL_174;
      }
LABEL_175:
      v60 = -1073741811;
      goto LABEL_176;
    }
  }
  if ( (_QWORD)v89 != *(_QWORD *)(v7 + 1912) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v28 = 2818595;
      goto LABEL_174;
    }
    goto LABEL_175;
  }
  v29 = *(_DWORD *)(v8 + 8);
  if ( v29 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2B022Eu);
    v60 = -1073741789;
    goto LABEL_176;
  }
  v68 = v29 - 8;
  v30 = v74 + 1;
  v82 = v74 + 1;
  v72 = 8;
  v31 = v23;
  if ( *(_WORD *)v23 != 1794 )
    v31 = *(_QWORD *)(v23 + 176);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v31 + 104) + 64LL), 1u);
  v61 = 1;
  if ( v63 )
  {
    NtfsReleaseVcb(v32, v7);
    v63 = 0;
  }
  if ( (*(_DWORD *)(v23 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B0248u);
    v60 = -1073741202;
LABEL_78:
    v5 = v67;
LABEL_176:
    v23 = v64;
    goto LABEL_177;
  }
  v33 = v87;
  v34 = (__int64)v87 < 0;
  if ( !(_QWORD)v87 )
  {
    v33 = *(_QWORD *)(v7 + 1928);
    *(_QWORD *)&v87 = v33;
    v34 = v33 < 0;
  }
  if ( v34 || *((_QWORD *)&v88 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v33 + *((_QWORD *)&v88 + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v43 = 2818654;
      goto LABEL_127;
    }
LABEL_128:
    v60 = -1073741811;
    goto LABEL_78;
  }
  while ( 1 )
  {
    if ( v33 < *(_QWORD *)(v7 + 1928) )
    {
      *(_QWORD *)&v87 = *(_QWORD *)(v7 + 1928);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002CF, 0x2B026Eu);
      v60 = -1073741105;
      v33 = v87;
      v23 = v64;
LABEL_166:
      v5 = v67;
      *(_QWORD *)(v67 + 56) = v72;
      *v74 = v33;
      goto LABEL_177;
    }
    if ( v33 < *(_QWORD *)(v23 + 32) )
      goto LABEL_111;
    if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B027Fu);
      v60 = -1073741662;
      goto LABEL_78;
    }
    if ( !*((_QWORD *)&v88 + 1) )
      goto LABEL_166;
    v35 = (volatile signed __int32 *)(v23 + 204);
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 204));
    v62 = 1;
    if ( !v65 || v67 != *(_QWORD *)(v6 + 104) )
    {
      v5 = v67;
      v23 = v64;
      v60 = NtfsHoldIrpForNewLength(v6, v64, v67, (int)v87 + DWORD2(v88), v59, Buffer, (__int64)&v87, v8 + 32, v8 + 16);
      if ( v60 == 259 )
        v62 = 0;
      goto LABEL_177;
    }
    v23 = v64;
    v36 = *(_WORD *)v64 == 1794
        ? (struct _ERESOURCE *)(*(_QWORD *)(v64 + 104) + 64LL)
        : *(struct _ERESOURCE **)(v64 + 8);
    ExReleaseResourceLite(v36);
    v61 = 0;
    v60 = NtOfsWaitForNewLength(
            v64,
            (_LIST_ENTRY *)(v87 + *((_QWORD *)&v88 + 1)),
            (unsigned __int64)&v88 & -(__int64)((_QWORD)v88 != 0LL),
            v59,
            v67,
            Buffer,
            (PLARGE_INTEGER)((unsigned __int64)&v88 & -(__int64)((_QWORD)v88 != 0LL)));
    if ( v60 )
      break;
    NtfsAcquireResourceShared(v37, v64, 1u);
    v61 = 1;
    _InterlockedDecrement(v35);
    v62 = 0;
    v23 = v64;
    v38 = *(_QWORD *)(v64 + 184);
    if ( v64 != *(_QWORD *)(v38 + 40) )
    {
      if ( (*(_DWORD *)(v38 + 4) & 0x100000) != 0 || *(int *)(v7 + 24) < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B02EEu);
        v60 = -1073741129;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B02F0u);
        v60 = -1073741128;
      }
      v5 = v67;
      goto LABEL_176;
    }
    v30 = v82;
    v33 = v87;
LABEL_111:
    v39 = v68;
LABEL_112:
    if ( !v39 )
      goto LABEL_166;
    v40 = *(_QWORD *)(v23 + 32);
    if ( v33 < v40 )
    {
      FileOffset.QuadPart = 0LL;
      v66[0] = 0;
      v81 = 0LL;
      v41 = v40 - v33;
      v77 = v41;
      if ( v41 > 0x40000 - ((unsigned int)v87 & 0x3FFFF) )
        v41 = 0x40000 - ((unsigned int)v87 & 0x3FFFF);
      *(_QWORD *)Length = v41;
      v77 = v41;
      FileOffset.QuadPart = v33 - *(_QWORD *)(v7 + 1952);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v23 + 272), FileOffset.QuadPart, v41);
      CcMapData(*(PFILE_OBJECT *)(v23 + 272), &FileOffset, Length[0], 1u, &Bcb, &Src);
      v78 = FileOffset;
      LODWORD(v79) = Length[0];
      LODWORD(v42) = (_DWORD)Src;
      *((_QWORD *)&v79 + 1) = Src;
      LODWORD(v33) = v87;
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsValidateUsnPage(
                                 (unsigned int)v42 & 0xFFFFF000,
                                 (unsigned int)v33 & 0xFFFFF000,
                                 (unsigned int)&v87,
                                 *(_QWORD *)(v23 + 32),
                                 (__int64)v66,
                                 (__int64)&v81) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003E, 0x2B0343u);
          v60 = -1073741762;
          goto LABEL_78;
        }
        if ( !v66[0] )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_128;
          v43 = 2818893;
LABEL_127:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v43);
          goto LABEL_128;
        }
        v44 = (unsigned __int16 *)Src;
        v45 = WORD5(v89);
        v33 = v87;
        v20 = v81;
        v84 = v81;
        v46 = *(_QWORD *)Length;
        while ( v33 < v20 )
        {
          v70 = 0;
          v47 = *(_DWORD *)v44;
          v71 = *(_DWORD *)v44;
          v20 = v44[2];
          if ( (_WORD)v20 == 2 && v45 >= 3u )
          {
            v48 = 76;
            v70 = 76;
            if ( !v59 )
            {
              v48 = v44[28] + 76;
              v70 = v48;
            }
            v49 = (v48 + 7) & 0xFFFFFFF8;
          }
          else
          {
            v49 = v47;
            v70 = v47;
            if ( (_WORD)v20 != 2 )
              goto LABEL_140;
            if ( v59 )
              v49 = 64;
          }
          v70 = v49;
LABEL_140:
          v50 = *((_DWORD *)v44 + 10);
          if ( (v50 & DWORD2(v87)) != 0
            && (!HIDWORD(v87) || v50 < 0)
            && (unsigned __int16)(v20 - 2) <= 2u
            && v45 >= (unsigned __int16)v20 )
          {
            if ( v49 > v68 )
            {
              v39 = 0;
              v68 = 0;
LABEL_162:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v33 = v87;
              }
              goto LABEL_112;
            }
            if ( (_WORD)v20 == 2 && v45 >= 3u )
            {
              *(_DWORD *)v30 = v49;
              *((_DWORD *)v30 + 1) = 3;
              *((_QWORD *)v30 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v30 + 2) = 0LL;
              *((_QWORD *)v30 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v30 + 4) = 0LL;
              v51 = v30 + 20;
              if ( v59 )
              {
                memmove(v51, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v30[36] = 0;
              }
              else
              {
                memmove(v51, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
              }
              v30[37] = 76;
              v44 = (unsigned __int16 *)Src;
            }
            else
            {
              memmove(v30, v44, v49);
              v44 = (unsigned __int16 *)Src;
              if ( *((_WORD *)Src + 2) == 2 && v59 )
              {
                *(_DWORD *)v30 = v49;
                v30[28] = 0;
                v44 = (unsigned __int16 *)Src;
              }
            }
            v68 -= v49;
            v72 += v49;
            v30 = (_WORD *)((char *)v30 + v49);
            v82 = v30;
            v45 = WORD5(v89);
            v33 = v87;
            v46 = *(_QWORD *)Length;
          }
          v33 += v71;
          *(_QWORD *)&v87 = v33;
          v44 = (unsigned __int16 *)((char *)v44 + v71);
          Src = v44;
          v46 -= v71;
          *(_QWORD *)Length = v46;
          v77 = v46;
          v39 = v68;
          v20 = v84;
        }
        if ( v39 )
        {
          v20 = -(int)v20 & 0xFFF;
          if ( (unsigned int)v20 > v46 )
            v20 = (unsigned int)v46;
          v42 = (char *)v44 + (unsigned int)v20;
          Src = v42;
          v33 += (unsigned int)v20;
          *(_QWORD *)&v87 = v33;
          *(_QWORD *)Length = v46 - (unsigned int)v20;
          v77 = *(_QWORD *)Length;
          if ( *(_QWORD *)Length )
            continue;
        }
        goto LABEL_162;
      }
    }
    v8 = v85;
    if ( v72 != 8 )
      goto LABEL_166;
  }
  v5 = v67;
LABEL_177:
  v52 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v61 )
  {
    if ( *(_WORD *)v23 == 1794 )
      v53 = (struct _ERESOURCE *)(*(_QWORD *)(v23 + 104) + 64LL);
    else
      v53 = *(struct _ERESOURCE **)(v23 + 8);
    ExReleaseResourceLite(v53);
  }
  if ( v62 )
    _InterlockedDecrement((volatile signed __int32 *)(v23 + 204));
  if ( v63 )
    NtfsReleaseVcb((__int64)v52, v7);
  *(_DWORD *)(v6 + 12) &= ~v75;
  v54 = v6;
  if ( v5 != *(_QWORD *)(v6 + 104) )
    v54 = 0LL;
  v17 = v60;
  if ( NtfsStatusDebugFlags
    && v60
    && v60 != 294
    && (unsigned int)(v60 - 298) > 1
    && (unsigned int)v60 < 0xFFFFFFED
    && v60 != -1073741802
    && (unsigned int)(v60 + 2147483643) > 1
    && v60 != -1073741807
    && v60 != 259
    && v60 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v54, v60, 0x2B0441u);
  }
  v55 = 0;
  v56 = 0LL;
  if ( v60 != 259 )
    v56 = v5;
  v57 = 0LL;
  if ( v60 != 259 )
    v57 = v5;
  if ( v5 != *(_QWORD *)(v6 + 104) )
    v6 = 0LL;
  LOBYTE(v55) = v60 >= 0;
  LOBYTE(v20) = v56 != 0;
  NtfsExtendedCompleteRequestInternal(v6, v57, v60, v20, v55);
  return v17;
}
