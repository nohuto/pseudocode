/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C01D10F0 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C001E530 (NtfsGetNextNtfsMcbEntry.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0156C00 (NtfsQueryEaSimpleScan.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        LONGLONG a7)
{
  int v8; // edi
  size_t v9; // rbx
  __int64 v10; // r14
  unsigned __int16 *v11; // rdx
  int v12; // r8d
  __int64 v13; // rcx
  unsigned int v14; // edx
  void *v15; // rdi
  __int64 v16; // rbx
  unsigned int v17; // r12d
  unsigned int v18; // eax
  unsigned int v19; // r8d
  _WORD *v20; // rdi
  unsigned __int64 v21; // rdi
  unsigned int v22; // r8d
  unsigned int v23; // r12d
  unsigned int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // eax
  __int64 v27; // rdx
  char NextNtfsMcbEntry; // al
  char v29; // al
  __int64 v30; // rcx
  int *v31; // rdx
  int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // eax
  _DWORD *v35; // rcx
  unsigned int v36; // edx
  unsigned int v37; // eax
  __m128i v38; // xmm0
  _QWORD *v39; // rbx
  NTSTATUS v40; // eax
  size_t v41; // rdx
  ULONG v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // r8d
  int v48; // ecx
  __int16 v49; // r8
  int v50; // ecx
  PULONG v52; // [rsp+38h] [rbp-160h]
  size_t v53; // [rsp+40h] [rbp-158h]
  int v54; // [rsp+50h] [rbp-148h]
  char v55; // [rsp+54h] [rbp-144h]
  unsigned int v56; // [rsp+58h] [rbp-140h]
  int v57; // [rsp+60h] [rbp-138h]
  ULONG v58; // [rsp+64h] [rbp-134h] BYREF
  ULONG BufferLength; // [rsp+68h] [rbp-130h] BYREF
  int v60; // [rsp+6Ch] [rbp-12Ch]
  unsigned int v61; // [rsp+70h] [rbp-128h]
  unsigned int v62; // [rsp+74h] [rbp-124h]
  int v63; // [rsp+78h] [rbp-120h]
  unsigned __int64 v64; // [rsp+80h] [rbp-118h]
  PVOID Bcb; // [rsp+88h] [rbp-110h] BYREF
  void *Src; // [rsp+90h] [rbp-108h] BYREF
  _DWORD *v67; // [rsp+98h] [rbp-100h]
  LONGLONG v68; // [rsp+A0h] [rbp-F8h] BYREF
  _DWORD *v69; // [rsp+A8h] [rbp-F0h] BYREF
  int v70; // [rsp+B0h] [rbp-E8h]
  LONGLONG v71; // [rsp+B8h] [rbp-E0h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v73; // [rsp+C8h] [rbp-D0h] BYREF
  int v74; // [rsp+D0h] [rbp-C8h]
  __int64 v75; // [rsp+D8h] [rbp-C0h]
  __int64 v76; // [rsp+E0h] [rbp-B8h]
  __m128i v77; // [rsp+E8h] [rbp-B0h] BYREF
  _QWORD v78[19]; // [rsp+100h] [rbp-98h] BYREF

  v56 = 0;
  v8 = 0;
  Src = 0LL;
  v9 = 0LL;
  v75 = 0LL;
  v57 = 0;
  LOWORD(v60) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v55 = 0;
  memset(v78, 0, 0x58uLL);
  v63 = 0;
  v70 = a6 & 4;
  v10 = *(_QWORD *)(a2 + 24);
  v76 = v10;
  v11 = (unsigned __int16 *)(a5 + 256);
  v12 = *(unsigned __int16 *)(a5 + 256);
  v13 = a5 + 248;
  if ( (_WORD)v12 || (v67 = (_DWORD *)(a5 + 248), *(_DWORD *)v13 != 128) )
  {
    v67 = (_DWORD *)(a5 + 248);
    v14 = *(_DWORD *)v13;
    if ( *(_DWORD *)v13 == 160 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) != 0 && (_WORD)v12 == 8 )
      {
        v13 = **(_QWORD **)(a5 + 264);
        if ( v13 == 0x30003300490024LL )
          goto LABEL_11;
      }
      v13 = (__int64)v67;
    }
    v15 = (void *)(*(_QWORD *)(*(_QWORD *)(a5 + 184) + 4688LL) + 160LL * ((v14 >> 4) - 1));
    Src = v15;
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)v15 + v16) );
    v9 = (unsigned int)(2 * v16);
    v8 = v9 + v12 + 4;
    v67 = (_DWORD *)v13;
LABEL_11:
    v11 = (unsigned __int16 *)(a5 + 256);
  }
  v17 = (v8 + 55) & 0xFFFFFFF8;
  v18 = *(_DWORD *)(a2 + 44);
  if ( v18 < v17 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v56 = -1073741789;
LABEL_123:
      v39 = a3;
      goto LABEL_124;
    }
    v19 = 1199934;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v19);
    goto LABEL_16;
  }
  *(_DWORD *)(a2 + 44) = v18 - v17;
  *(_DWORD *)(a2 + 48) += v17;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 44) = v8;
  if ( v8 )
  {
    *(_WORD *)(v10 + 48) = 58;
    v64 = v10 + 50;
    memmove((void *)(v10 + 50), *(const void **)(a5 + 264), *v11);
    v20 = (_WORD *)(*(unsigned __int16 *)(a5 + 256) + v10 + 50);
    *v20 = 58;
    memmove(v20 + 1, Src, v9);
    v21 = ((unsigned __int64)v20 + v9 + 9) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  else
  {
    v21 = (v10 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v64 = v21;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v70 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    v69 = 0LL;
    v71 = 0LL;
    v68 = 0LL;
    v73 = 0LL;
    v61 = 0;
    v58 = 0;
    Src = 0LL;
    NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, a7, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 384, 0LL, 0LL, &v73, &v71, &v68, (__int64 *)&Src, &v58) )
    {
      v22 = 0;
      v62 = 0;
      v23 = v17 + 24;
      v24 = *(_DWORD *)(a2 + 44);
      if ( v24 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v24 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v21 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        v69 = (_DWORD *)(v73 - v68);
        *(_QWORD *)(v21 + 16) = v73 - v68;
        *(_DWORD *)(v21 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v25 = 0;
        v61 = 0;
        while ( 1 )
        {
          v26 = *(_DWORD *)(a2 + 44);
          if ( v26 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v26 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v27 = 2LL * v25;
          *(_QWORD *)(v21 + 8 * v27 + 24) = (char *)v69 + v68;
          *(_QWORD *)(v21 + 8 * v27 + 32) = v71;
          v62 = v22 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v71 != -1 )
            v75 += v68;
          v61 = v25 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, ++v58, (LONGLONG *)&v69, &v71, &v68);
          v22 = v62;
          v25 = v61;
          if ( !NextNtfsMcbEntry )
          {
            v58 = 0;
            v29 = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, 0xFFFFFFFF, (LONGLONG *)&v69, &v71, &v68);
            v22 = v62;
            v25 = v61;
            if ( !v29 )
            {
              v58 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v30 = 16LL * v22;
              v17 = v30 + v23;
              *(_DWORD *)(v21 + 8) = v22;
              *(_DWORD *)(v10 + 12) = v21 - v10;
              *(_BYTE *)(a2 + 33) = 0;
              v21 = (v30 + v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v64 = v21;
              goto LABEL_35;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_16;
        v19 = 1200135;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_16;
        v19 = 1200078;
      }
      goto LABEL_15;
    }
  }
LABEL_35:
  *(_BYTE *)(a2 + 33) = 1;
  v69 = (_DWORD *)(v10 + 32);
  *(_DWORD *)(v10 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  v31 = *(int **)(a2 + 64);
  v32 = *v31;
  if ( (*v31 & 0x80u) == 0 )
  {
LABEL_99:
    *(_BYTE *)(a2 + 33) = 1;
    *(_QWORD *)v10 = 1LL;
    *(_DWORD *)(v10 + 36) = *v67;
    *(_QWORD *)(v10 + 24) = *(_QWORD *)(a5 + 32);
    v44 = *(_QWORD *)(a5 + 184);
    if ( a5 == *(_QWORD *)(v44 + 88) )
    {
      v45 = v75 << *(_BYTE *)(v44 + 488);
    }
    else if ( v70 )
    {
      *(_QWORD *)(v10 + 24) = *(unsigned int *)(a4 + 16);
      v45 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
    }
    else
    {
      v45 = *(_QWORD *)(a5 + 456);
    }
    *(_QWORD *)(v10 + 16) = v45;
    *(_DWORD *)(v10 + 8) = 0;
    v46 = *(_QWORD *)(a5 + 176);
    if ( (*(_DWORD *)(v46 + 4) & 4) != 0
      || (v47 = *(_DWORD *)(v46 + 8), (unsigned int)(v47 - 1) <= 2)
      || (unsigned int)(v47 - 6) <= 1
      || (v48 = 0, v47 == 8) )
    {
      *(_DWORD *)(v10 + 8) = 1;
      v48 = 1;
    }
    if ( (*(_DWORD *)(a5 + 496) & 2) != 0 )
    {
      v48 |= 2u;
      *(_DWORD *)(v10 + 8) = v48;
    }
    if ( v57 == 1 )
      *(_DWORD *)(v10 + 8) = v48 | 0x10;
    *(_DWORD *)(v10 + 40) = 0;
    v49 = *(_WORD *)(a5 + 444);
    v50 = 0;
    if ( v49 < 0 )
    {
      *(_DWORD *)(v10 + 40) = 512;
      v49 = *(_WORD *)(a5 + 444);
      v50 = 512;
    }
    if ( (_BYTE)v49 )
    {
      v50 |= 0x800u;
      *(_DWORD *)(v10 + 40) = v50;
      v49 = *(_WORD *)(a5 + 444);
    }
    if ( (v49 & 0x4000) != 0 )
      *(_DWORD *)(v10 + 40) = v50 | 0x4000;
    *(_DWORD *)(v10 + 8) |= a6;
    v13 = *(_QWORD *)(a2 + 16);
    if ( v13 )
    {
      *(_DWORD *)(v13 + 4) = v10 - v13;
    }
    else
    {
      v13 = *(_QWORD *)a2;
      *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v10 - *(_QWORD *)a2;
    }
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = v10;
    *(_QWORD *)(a2 + 24) = v10 + v17;
    ++*(_DWORD *)(a2 + 40);
    goto LABEL_123;
  }
  v54 = 8;
  v13 = (unsigned int)(*v67 - 128);
  if ( *v67 == 128 )
  {
    if ( (v32 & 0x2000) != 0 )
    {
      v33 = 24;
      v43 = *(_DWORD *)(a2 + 44);
      if ( v43 < 0x18 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_16;
        v19 = 1200299;
        goto LABEL_15;
      }
      v17 += 24;
      *(_DWORD *)(a2 + 44) = v43 - 24;
      *(_DWORD *)(a2 + 48) += 24;
      v57 = 1;
      *(_BYTE *)(a2 + 33) = 1;
      *(_WORD *)(v21 + 8) = 24;
      *(_QWORD *)(v21 + 16) = *(_QWORD *)(a5 + 40);
      goto LABEL_46;
    }
    goto LABEL_52;
  }
  v13 = (unsigned int)(*v67 - 192);
  if ( *v67 != 192 )
  {
    v13 = (unsigned int)(*v67 - 224);
    if ( *v67 != 224 )
    {
      if ( *v67 == 256 )
      {
        if ( (v32 & 0x100) != 0 )
        {
          if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a5 + 256), 1u) )
          {
            v33 = 16;
            v34 = *(_DWORD *)(a2 + 44);
            if ( v34 < 0x10 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_16;
              v19 = 1200240;
              goto LABEL_15;
            }
            v17 += 16;
            *(_DWORD *)(a2 + 44) = v34 - 16;
            *(_DWORD *)(a2 + 48) += 16;
            v57 = 1;
            *(_BYTE *)(a2 + 33) = 1;
            *(_DWORD *)(v21 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a5 + 176) + 224LL);
            *(_DWORD *)(v21 + 12) = *(_DWORD *)(*(_QWORD *)(a5 + 176) + 228LL);
LABEL_46:
            *(_BYTE *)(a2 + 33) = 0;
            goto LABEL_53;
          }
          v31 = *(int **)(a2 + 64);
        }
        if ( ((*v31 & 0x400) == 0 || !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(a5 + 256), 1u))
          && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
        {
          RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(a5 + 256), 1u);
        }
      }
      goto LABEL_52;
    }
    if ( (v32 & 0x8000) == 0 )
      goto LABEL_52;
    v54 = 24;
    if ( *(_DWORD *)(a2 + 44) < 0x18u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v19 = 1200427;
      goto LABEL_15;
    }
    v74 = 24;
    v55 = 1;
    LODWORD(v53) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a5 + 176),
            (_DWORD *)(*(_QWORD *)(a5 + 176) + 8LL),
            208,
            0LL,
            0LL,
            0,
            0LL,
            v53,
            (__int64)v78)
      || (v35 = (_DWORD *)(v78[0] + *(unsigned __int16 *)(v78[0] + 20LL)), Src = v35, (v36 = v35[1]) == 0) )
    {
LABEL_52:
      v33 = v54;
      goto LABEL_53;
    }
    if ( v36 <= (unsigned int)*(unsigned __int16 *)v35 + 4 )
      v36 = *(unsigned __int16 *)v35 + 4;
    v60 = v36;
    v37 = ((v36 + 7) & 0xFFFFFFF8) + 24;
    v54 = v37;
    v13 = *(unsigned int *)(a2 + 44);
    if ( (unsigned int)v13 < v37 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v19 = 1200471;
      goto LABEL_15;
    }
    v17 += v37;
    *(_DWORD *)(a2 + 44) = v13 - v37;
    *(_DWORD *)(a2 + 48) += v37;
    v73 = (v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
    NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 176), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
    v63 = 1;
    *(_BYTE *)(a2 + 33) = 1;
    LODWORD(v52) = 0;
    v77 = *(__m128i *)NtfsQueryEaSimpleScan(
                        (__int64)&v77,
                        0LL,
                        (__int64)ReparseBuffer,
                        (__int64)Src,
                        v73,
                        v60,
                        0,
                        (size_t)v52);
    v38 = v77;
    *(_BYTE *)(a2 + 33) = 0;
    if ( _mm_cvtsi128_si32(v38) < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || ((v77.m128i_i32[0] - 294) & 0xFFFFFFFA) == 0 && v77.m128i_i32[0] != 295
        || v77.m128i_i32[0] >= 0xFFFFFFED
        || v77.m128i_i32[0] == -1073741608
        || v77.m128i_i32[0] == -1073741802
        || v77.m128i_i32[0] == -1073741807
        || (unsigned int)(v77.m128i_i32[0] + 2147483643) <= 1
        || v77.m128i_i32[0] == 259 )
      {
        v21 = v64;
        v10 = v76;
      }
      else
      {
        NtfsStatusTraceAndDebugInternal(0LL, v77.m128i_u32[0], 0x12517Fu);
        v21 = v64;
        v10 = v76;
      }
      goto LABEL_52;
    }
    *(_BYTE *)(a2 + 33) = 1;
    *(_WORD *)(v21 + 8) = 24;
    *(_DWORD *)(v21 + 12) = v77.m128i_i32[2];
    *(_DWORD *)(v21 + 16) = v73 - v21;
LABEL_79:
    *(_BYTE *)(a2 + 33) = 0;
    v57 = 1;
    goto LABEL_52;
  }
  if ( (v32 & 0x4000) == 0 )
  {
    v33 = 8;
LABEL_53:
    if ( v57 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v21 = 1LL;
      *v69 = v21 - v10;
      *(_BYTE *)(a2 + 33) = 0;
      v64 = (v33 + v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_99;
  }
  if ( *(_DWORD *)(a2 + 44) < 0x18u )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v19 = 1200339;
    goto LABEL_15;
  }
  v74 = 24;
  v39 = a3;
  NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 176), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
  v63 = 1;
  v40 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v40 == -1073741192 )
  {
    v60 = 1;
  }
  else if ( v40 == -1073741194 )
  {
    LOWORD(v60) = 2;
  }
  v41 = BufferLength;
  v42 = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
  v54 = v42;
  v13 = *(unsigned int *)(a2 + 44);
  if ( (unsigned int)v13 >= v42 )
  {
    v17 += v42;
    *(_DWORD *)(a2 + 44) = v13 - v42;
    *(_DWORD *)(a2 + 48) += v42;
    *(_BYTE *)(a2 + 33) = 1;
    memmove((void *)((v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL), ReparseBuffer, v41);
    *(_WORD *)(v21 + 8) = 24;
    *(_WORD *)(v21 + 10) = v60;
    *(_DWORD *)(v21 + 12) = BufferLength;
    *(_DWORD *)(v21 + 16) = ((v21 + 31) & 0xFFFFFFF8) - v21;
    goto LABEL_79;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1250F7u);
  v56 = -1073741789;
LABEL_124:
  if ( v55 )
    NtfsCleanupAttributeContext(v13, v78);
  if ( v63 )
  {
    if ( !v39[2] )
    {
      v39[2] = Bcb;
LABEL_131:
      Bcb = 0LL;
      goto LABEL_132;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      goto LABEL_131;
    }
  }
LABEL_132:
  if ( NtfsStatusDebugFlags && v56 )
    NtfsStatusTraceAndDebugInternal(0LL, v56, 0x125235u);
  return v56;
}
