/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC54C
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C01DE240 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C016860C (NtfsQueryEaSimpleScan.c)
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
  unsigned int v9; // r12d
  __int64 v10; // rcx
  __int64 v11; // r14
  size_t v12; // rdx
  unsigned int *v13; // rax
  unsigned int v14; // ebx
  void *v15; // rdi
  __int64 v16; // r12
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  _WORD *v20; // rdi
  unsigned __int64 v21; // rdi
  unsigned int v22; // r8d
  unsigned int v23; // ebx
  unsigned int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // eax
  __int64 v27; // rdx
  char NextNtfsMcbEntry; // al
  char v29; // al
  __int64 v30; // rcx
  int v31; // edx
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned int v34; // ebx
  unsigned int v35; // edx
  unsigned __int16 *v36; // rcx
  unsigned int v37; // edx
  unsigned int v38; // eax
  __m128i v39; // xmm0
  NTSTATUS v40; // eax
  size_t v41; // rdx
  ULONG v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // r8d
  int v48; // ecx
  int v49; // ecx
  __int16 v51; // [rsp+50h] [rbp-138h]
  int v52; // [rsp+50h] [rbp-138h]
  unsigned int v53; // [rsp+54h] [rbp-134h]
  char v54; // [rsp+58h] [rbp-130h]
  unsigned int v55; // [rsp+5Ch] [rbp-12Ch]
  unsigned int v56; // [rsp+60h] [rbp-128h]
  int v57; // [rsp+64h] [rbp-124h]
  ULONG v58; // [rsp+68h] [rbp-120h] BYREF
  ULONG BufferLength; // [rsp+6Ch] [rbp-11Ch] BYREF
  unsigned int v60; // [rsp+70h] [rbp-118h]
  unsigned int v61; // [rsp+74h] [rbp-114h]
  unsigned int v62; // [rsp+78h] [rbp-110h]
  int v63; // [rsp+7Ch] [rbp-10Ch]
  unsigned __int64 v64; // [rsp+80h] [rbp-108h]
  PVOID Bcb; // [rsp+88h] [rbp-100h] BYREF
  LONGLONG v66; // [rsp+90h] [rbp-F8h] BYREF
  void *Src; // [rsp+98h] [rbp-F0h] BYREF
  int v68; // [rsp+A0h] [rbp-E8h]
  LONGLONG v69; // [rsp+A8h] [rbp-E0h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B0h] [rbp-D8h] BYREF
  LONGLONG v71; // [rsp+B8h] [rbp-D0h] BYREF
  int v72[2]; // [rsp+C0h] [rbp-C8h] BYREF
  int v73; // [rsp+C8h] [rbp-C0h]
  __int64 v74; // [rsp+D0h] [rbp-B8h]
  __int64 v75; // [rsp+D8h] [rbp-B0h]
  __m128i v76; // [rsp+E0h] [rbp-A8h] BYREF
  _QWORD v77[19]; // [rsp+F0h] [rbp-98h] BYREF

  v55 = 0;
  v8 = 0;
  Src = 0LL;
  v9 = 0;
  v74 = 0LL;
  v57 = 0;
  LOWORD(v60) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v54 = 0;
  memset(v77, 0, 0x58uLL);
  v63 = 0;
  v68 = a6 & 4;
  v11 = *(_QWORD *)(a2 + 24);
  v75 = v11;
  v12 = *(unsigned __int16 *)(a5 + 256);
  v51 = v12;
  v13 = (unsigned int *)(a5 + 248);
  if ( (_WORD)v12 || *v13 != 128 )
  {
    v14 = *v13;
    if ( *v13 == 160 )
    {
      v10 = *(unsigned int *)(*(_QWORD *)a2 + 12LL);
      if ( (v10 & 0x10) != 0 )
      {
        v10 = 8LL;
        if ( (_WORD)v12 == 8 )
        {
          if ( !memcmp(*(const void **)(a5 + 264), L"$I30", v12) )
            goto LABEL_12;
          LOWORD(v12) = v51;
        }
      }
    }
    v15 = (void *)(*(_QWORD *)(*(_QWORD *)(a5 + 184) + 4704LL) + 160LL * ((v14 >> 4) - 1));
    Src = v15;
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)v15 + v16) );
    v9 = v16;
    v8 = (unsigned __int16)v12 + v9 * 2 + 4;
  }
LABEL_12:
  v17 = (v8 + 55) & 0xFFFFFFF8;
  v53 = v17;
  v18 = *(_DWORD *)(a2 + 44);
  if ( v18 < v17 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v55 = -1073741789;
      goto LABEL_123;
    }
    v19 = 1199849;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v19);
    goto LABEL_16;
  }
  *(_DWORD *)(a2 + 44) = v18 - v17;
  *(_DWORD *)(a2 + 48) += v17;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 44) = v8;
  if ( v8 )
  {
    *(_WORD *)(v11 + 48) = 58;
    v64 = v11 + 50;
    memmove((void *)(v11 + 50), *(const void **)(a5 + 264), *(unsigned __int16 *)(a5 + 256));
    v20 = (_WORD *)(*(unsigned __int16 *)(a5 + 256) + v11 + 50);
    *v20++ = 58;
    memmove(v20, Src, v9 * 2);
    v21 = ((unsigned __int64)&v20[v9 + 3] + 1) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  else
  {
    v21 = (v11 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v64 = v21;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v68 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    v71 = 0LL;
    v69 = 0LL;
    v66 = 0LL;
    *(_QWORD *)v72 = 0LL;
    v61 = 0;
    v58 = 0;
    Src = 0LL;
    NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, a7, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 384, 0LL, 0LL, (LONGLONG *)v72, &v69, &v66, (__int64 *)&Src, &v58) )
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
        v71 = *(_QWORD *)v72 - v66;
        *(_QWORD *)(v21 + 16) = *(_QWORD *)v72 - v66;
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
          *(_QWORD *)(v21 + 8 * v27 + 24) = v71 + v66;
          *(_QWORD *)(v21 + 8 * v27 + 32) = v69;
          v62 = v22 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v69 != -1 )
            v74 += v66;
          v61 = v25 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, ++v58, &v71, &v69, &v66);
          v22 = v62;
          v25 = v61;
          if ( !NextNtfsMcbEntry )
          {
            v58 = 0;
            v29 = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, 0xFFFFFFFF, &v71, &v69, &v66);
            v22 = v62;
            v25 = v61;
            if ( !v29 )
            {
              v58 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v30 = 16LL * v22;
              v17 = v30 + v23;
              v53 = v17;
              *(_DWORD *)(v21 + 8) = v22;
              *(_DWORD *)(v11 + 12) = v21 - v11;
              *(_BYTE *)(a2 + 33) = 0;
              v21 = (v30 + v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v64 = v21;
              goto LABEL_35;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_16;
        v19 = 1200050;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_16;
        v19 = 1199993;
      }
      goto LABEL_15;
    }
  }
LABEL_35:
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  v31 = **(_DWORD **)(a2 + 64);
  if ( (v31 & 0x80u) == 0 )
  {
    v35 = v53;
LABEL_99:
    *(_BYTE *)(a2 + 33) = 1;
    *(_QWORD *)v11 = 1LL;
    *(_DWORD *)(v11 + 36) = *(_DWORD *)(a5 + 248);
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(a5 + 32);
    v44 = *(_QWORD *)(a5 + 184);
    if ( a5 == *(_QWORD *)(v44 + 88) )
    {
      v45 = v74 << *(_BYTE *)(v44 + 488);
    }
    else if ( v68 )
    {
      *(_QWORD *)(v11 + 24) = *(unsigned int *)(a4 + 16);
      v45 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
    }
    else
    {
      v45 = *(_QWORD *)(a5 + 456);
    }
    *(_QWORD *)(v11 + 16) = v45;
    *(_DWORD *)(v11 + 8) = 0;
    v46 = *(_QWORD *)(a5 + 176);
    if ( (*(_DWORD *)(v46 + 4) & 4) != 0
      || (v47 = *(_DWORD *)(v46 + 8), (unsigned int)(v47 - 1) <= 2)
      || (unsigned int)(v47 - 6) <= 1
      || (v48 = 0, v47 == 8) )
    {
      *(_DWORD *)(v11 + 8) = 1;
      v48 = 1;
    }
    if ( (*(_DWORD *)(a5 + 496) & 2) != 0 )
    {
      v48 |= 2u;
      *(_DWORD *)(v11 + 8) = v48;
    }
    if ( v57 == 1 )
      *(_DWORD *)(v11 + 8) = v48 | 0x10;
    *(_DWORD *)(v11 + 40) = 0;
    v49 = 0;
    if ( *(__int16 *)(a5 + 444) < 0 )
    {
      *(_DWORD *)(v11 + 40) = 512;
      v49 = 512;
    }
    if ( *(_BYTE *)(a5 + 444) )
    {
      v49 |= 0x800u;
      *(_DWORD *)(v11 + 40) = v49;
    }
    if ( (*(_WORD *)(a5 + 444) & 0x4000) != 0 )
      *(_DWORD *)(v11 + 40) = v49 | 0x4000;
    *(_DWORD *)(v11 + 8) |= a6;
    v10 = *(_QWORD *)(a2 + 16);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 4) = v11 - v10;
    }
    else
    {
      v10 = *(_QWORD *)a2;
      *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v11 - *(_QWORD *)a2;
    }
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = v11;
    *(_QWORD *)(a2 + 24) = v11 + v35;
    ++*(_DWORD *)(a2 + 40);
    goto LABEL_123;
  }
  v52 = 8;
  v10 = (unsigned int)(*(_DWORD *)(a5 + 248) - 128);
  if ( *(_DWORD *)(a5 + 248) == 128 )
  {
    if ( (v31 & 0x2000) != 0 )
    {
      v32 = 24;
      v43 = *(_DWORD *)(a2 + 44);
      if ( v43 < 0x18 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_16;
        v19 = 1200214;
        goto LABEL_15;
      }
      v34 = v17 + 24;
      *(_DWORD *)(a2 + 44) = v43 - 24;
      *(_DWORD *)(a2 + 48) += 24;
      v57 = 1;
      *(_BYTE *)(a2 + 33) = 1;
      *(_WORD *)(v21 + 8) = 24;
      *(_QWORD *)(v21 + 16) = *(_QWORD *)(a5 + 40);
      goto LABEL_46;
    }
LABEL_51:
    v32 = v52;
    goto LABEL_52;
  }
  v10 = (unsigned int)(*(_DWORD *)(a5 + 248) - 192);
  if ( *(_DWORD *)(a5 + 248) != 192 )
  {
    v10 = (unsigned int)(*(_DWORD *)(a5 + 248) - 224);
    if ( *(_DWORD *)(a5 + 248) != 224 )
    {
      if ( *(_DWORD *)(a5 + 248) == 256 )
      {
        if ( (v31 & 0x100) != 0 && RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a5 + 256), 1u) )
        {
          v32 = 16;
          v33 = *(_DWORD *)(a2 + 44);
          if ( v33 < 0x10 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_16;
            v19 = 1200155;
            goto LABEL_15;
          }
          v34 = v17 + 16;
          *(_DWORD *)(a2 + 44) = v33 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          v57 = 1;
          *(_BYTE *)(a2 + 33) = 1;
          *(_DWORD *)(v21 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a5 + 176) + 224LL);
          *(_DWORD *)(v21 + 12) = *(_DWORD *)(*(_QWORD *)(a5 + 176) + 228LL);
LABEL_46:
          v53 = v34;
          *(_BYTE *)(a2 + 33) = 0;
LABEL_52:
          v35 = v53;
          goto LABEL_53;
        }
        if ( ((**(_DWORD **)(a2 + 64) & 0x400) == 0
           || !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(a5 + 256), 1u))
          && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
        {
          RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(a5 + 256), 1u);
        }
      }
      goto LABEL_51;
    }
    if ( (v31 & 0x8000) == 0 )
      goto LABEL_51;
    v52 = 24;
    if ( *(_DWORD *)(a2 + 44) < 0x18u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v19 = 1200342;
      goto LABEL_15;
    }
    v73 = 24;
    v54 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a5 + 176),
            (_DWORD *)(*(_QWORD *)(a5 + 176) + 8LL),
            0xD0u,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v77) )
      goto LABEL_51;
    v36 = (unsigned __int16 *)(v77[0] + *(unsigned __int16 *)(v77[0] + 20LL));
    *(_QWORD *)v72 = v36;
    v37 = *((_DWORD *)v36 + 1);
    if ( !v37 )
      goto LABEL_51;
    if ( v37 <= (unsigned int)*v36 + 4 )
      v37 = *v36 + 4;
    v60 = v37;
    v38 = ((v37 + 7) & 0xFFFFFFF8) + 24;
    v52 = v38;
    v10 = *(unsigned int *)(a2 + 44);
    if ( (unsigned int)v10 < v38 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v19 = 1200386;
      goto LABEL_15;
    }
    v53 = v38 + v17;
    v56 = v38 + v17;
    *(_DWORD *)(a2 + 44) = v10 - v38;
    *(_DWORD *)(a2 + 48) += v38;
    NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 176), &ReparseBuffer, &BufferLength, &Bcb, a3);
    v63 = 1;
    *(_BYTE *)(a2 + 33) = 1;
    v76 = *(__m128i *)NtfsQueryEaSimpleScan(
                        &v76,
                        0LL,
                        (__int64)ReparseBuffer,
                        *(__int64 *)v72,
                        (v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL,
                        v60,
                        0,
                        0);
    v39 = v76;
    *(_BYTE *)(a2 + 33) = 0;
    if ( _mm_cvtsi128_si32(v39) >= 0 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_WORD *)(v21 + 8) = 24;
      *(_DWORD *)(v21 + 12) = v76.m128i_i32[2];
      *(_DWORD *)(v21 + 16) = ((v21 + 31) & 0xFFFFFFF8) - v21;
      *(_BYTE *)(a2 + 33) = 0;
      v57 = 1;
      goto LABEL_51;
    }
    if ( !NtfsStatusDebugFlags
      || ((v76.m128i_i32[0] - 294) & 0xFFFFFFFA) == 0 && v76.m128i_i32[0] != 295
      || v76.m128i_i32[0] >= 0xFFFFFFED
      || v76.m128i_i32[0] == -1073741608
      || v76.m128i_i32[0] == -1073741802
      || v76.m128i_i32[0] == -1073741807
      || (unsigned int)(v76.m128i_i32[0] + 2147483643) <= 1
      || v76.m128i_i32[0] == 259 )
    {
      v35 = v56;
      v21 = v64;
      v11 = v75;
      v32 = v52;
    }
    else
    {
      NtfsStatusTraceAndDebugInternal(0LL, v76.m128i_u32[0], 0x12512Au);
      v35 = v56;
      v21 = v64;
      v11 = v75;
      v32 = v52;
    }
LABEL_53:
    if ( v57 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v21 = 1LL;
      *(_DWORD *)(v11 + 32) = v21 - v11;
      *(_BYTE *)(a2 + 33) = 0;
      v64 = (v32 + v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_99;
  }
  if ( (v31 & 0x4000) == 0 )
  {
LABEL_92:
    v35 = v53;
    v32 = v52;
    goto LABEL_53;
  }
  if ( *(_DWORD *)(a2 + 44) < 0x18u )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v19 = 1200254;
    goto LABEL_15;
  }
  v73 = 24;
  NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 176), &ReparseBuffer, &BufferLength, &Bcb, a3);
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
  v52 = v42;
  v10 = *(unsigned int *)(a2 + 44);
  if ( (unsigned int)v10 >= v42 )
  {
    v53 = v42 + v17;
    *(_DWORD *)(a2 + 44) = v10 - v42;
    *(_DWORD *)(a2 + 48) += v42;
    *(_BYTE *)(a2 + 33) = 1;
    memmove((void *)((v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL), ReparseBuffer, v41);
    *(_WORD *)(v21 + 8) = 24;
    *(_WORD *)(v21 + 10) = v60;
    *(_DWORD *)(v21 + 12) = BufferLength;
    *(_DWORD *)(v21 + 16) = ((v21 + 31) & 0xFFFFFFF8) - v21;
    *(_BYTE *)(a2 + 33) = 0;
    v57 = 1;
    goto LABEL_92;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1250A2u);
  v55 = -1073741789;
LABEL_123:
  if ( v54 )
    NtfsCleanupAttributeContext(v10, v77);
  if ( v63 )
  {
    if ( !a3[2] )
    {
      a3[2] = Bcb;
LABEL_130:
      Bcb = 0LL;
      goto LABEL_131;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      goto LABEL_130;
    }
  }
LABEL_131:
  if ( NtfsStatusDebugFlags && v55 )
    NtfsStatusTraceAndDebugInternal(0LL, v55, 0x1251E0u);
  return v55;
}
