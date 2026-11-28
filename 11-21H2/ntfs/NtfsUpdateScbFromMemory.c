/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C00D4C90
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02460D4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 *a3)
{
  int v3; // edi
  unsigned int *v4; // rsi
  int v5; // ebp
  unsigned int v8; // edx
  char v10; // r15
  unsigned int v11; // eax
  signed __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 result; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // ecx
  signed __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // cl
  int v26; // edx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  char v30; // al
  int v31; // ecx
  __int64 v32; // r8
  unsigned int v33; // edx
  char v34; // cl
  __int64 v35; // rax
  __int64 v36; // rcx
  signed __int64 v37; // r8
  signed __int64 v38; // rcx
  unsigned __int64 v39; // rax
  signed __int64 v40; // rdx
  signed __int64 v41; // rcx
  signed __int64 v42; // r8
  signed __int64 v43; // r9
  signed __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // edx
  int v47; // eax

  v3 = 0;
  v4 = (unsigned int *)(a2 + 192);
  v5 = 0;
  v8 = *(_DWORD *)(a2 + 192);
  v10 = 1;
  if ( *((_BYTE *)a3 + 33) )
  {
    v11 = v8;
    v12 = (a3[1] + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 448) > v12 )
    {
      if ( (v8 & 0x200) != 0 )
      {
        v8 = *v4;
        v11 = *v4;
      }
      *(_QWORD *)(a2 + 448) = v12;
    }
    *(_QWORD *)(a2 + 24) = v12;
    if ( (v11 & 0x200) != 0 )
      goto LABEL_9;
    if ( (v11 & 0x20000) != 0 )
    {
      v35 = a3[1];
      if ( *(_QWORD *)(a2 + 32) < v35 )
      {
        v36 = *(_QWORD *)(a2 + 448);
        if ( v35 >= v36 )
          v35 = *(_QWORD *)(a2 + 448);
        if ( v35 > *(_QWORD *)(a2 + 40) )
        {
          if ( v36 < v35 )
            *(_QWORD *)(a2 + 448) = v35;
          *(_QWORD *)(a2 + 40) = v35;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = a3[1];
    if ( (v8 & 0x200) != 0 )
      v8 = *v4;
    if ( (v8 & 0x20000) == 0 )
      goto LABEL_8;
    v37 = *(_QWORD *)(a2 + 448);
    v38 = a3[1];
    if ( v37 < v38 )
    {
      if ( (v8 & 0x200) != 0 )
        v38 = a3[1];
      *(_QWORD *)(a2 + 448) = v38;
      goto LABEL_8;
    }
    if ( *(_QWORD *)(a2 + 40) <= v38 )
      goto LABEL_8;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
    {
      if ( v38 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v38 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v37 )
        {
          if ( (v8 & 0x200) != 0 )
            v38 = a3[1];
          v39 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_85;
        }
LABEL_8:
        v12 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 40) = a3[1];
LABEL_9:
        *(_QWORD *)(a2 + 456) = v12;
        v3 = 8;
        goto LABEL_10;
      }
      v39 = 0x7FFFFFFFFFFFFFFFLL;
      if ( (v8 & 0x200) == 0 || v37 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_85:
        *(_QWORD *)(a2 + 448) = v39;
        goto LABEL_8;
      }
    }
    else
    {
      v39 = a3[1];
      if ( (v8 & 0x200) == 0 || v37 == v38 )
        goto LABEL_85;
    }
    v39 = a3[1];
    goto LABEL_85;
  }
  if ( (v8 & 0x200) == 0 )
  {
    v19 = *(_QWORD *)(a2 + 184);
    if ( *a3 > *(_QWORD *)(v19 + 7840) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0xA4FBBu);
      NtfsRaiseFsLimitationStatusInternal(2, a1, *(_QWORD *)(a2 + 176), *a3, 675771LL);
      __debugbreak();
    }
    v20 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(*(_QWORD *)(v20 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v20 + 4) & 0x100) == 0 || *(_DWORD *)(v20 + 8) == 2)
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
      && (v8 & 8) == 0
      && *(_DWORD *)(a2 + 248) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode && (*(_DWORD *)(v19 + 24) & 0x40000) != 0 && *(_DWORD *)(v20 + 8) == 2 )
    {
      v40 = *(_QWORD *)(a2 + 448);
      v41 = a3[2];
      if ( v40 < v41 )
        goto LABEL_103;
      if ( *(_QWORD *)(a2 + 40) <= v41 )
        goto LABEL_32;
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v41 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_103:
        *(_QWORD *)(a2 + 448) = v41;
      }
      else if ( (__int64)((v41 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v40 )
      {
        *(_QWORD *)(a2 + 448) = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      }
    }
LABEL_32:
    v21 = *v4;
    if ( (*v4 & 0x200) != 0 )
      v21 = *v4;
    v22 = a3[2];
    *(_QWORD *)(a2 + 40) = v22;
    if ( (v21 & 0x20000) == 0 )
      goto LABEL_35;
    v42 = a3[1];
    if ( *(_QWORD *)(a2 + 32) >= v42 )
      goto LABEL_35;
    if ( v42 >= *(_QWORD *)(a2 + 448) )
      v42 = *(_QWORD *)(a2 + 448);
    if ( v42 <= v22 )
      goto LABEL_35;
    if ( (v21 & 0x200) != 0 )
      v21 = *v4;
    if ( (v21 & 0x20000) != 0 )
    {
      v43 = *(_QWORD *)(a2 + 448);
      if ( v43 < v42 )
      {
LABEL_117:
        *(_QWORD *)(a2 + 448) = v42;
        goto LABEL_118;
      }
      if ( *(_QWORD *)(a2 + 40) > v42 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v44 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v44 < v43 )
            *(_QWORD *)(a2 + 448) = v44;
          goto LABEL_118;
        }
        goto LABEL_117;
      }
    }
LABEL_118:
    *(_QWORD *)(a2 + 40) = v42;
LABEL_35:
    *(_QWORD *)(a2 + 32) = a3[1];
    if ( *((_BYTE *)a3 + 34) )
      *(_QWORD *)(a2 + 448) = a3[2];
  }
  v23 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v23 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v23 + 4) & 0x100) == 0 || *(_DWORD *)(v23 + 8) == 2)
    && (*(_BYTE *)(a2 + 496) & 0x20) == 0
    && (*((_WORD *)a3 + 17) & 0xC0FF) == 0
    && (*(_BYTE *)v4 & 8) == 0
    && *(_DWORD *)(a2 + 248) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v23 + 8) == 2 )
  {
    v45 = *a3;
    if ( *(_QWORD *)(a2 + 24) > *a3 && *(_QWORD *)(a2 + 448) > v45 )
    {
      if ( (*v4 & 0x200) != 0 )
        v45 = *a3;
      *(_QWORD *)(a2 + 448) = v45;
    }
  }
  v24 = *a3;
  v5 = 8;
  *(_QWORD *)(a2 + 24) = *a3;
  *(_QWORD *)(a2 + 456) = a3[3];
  v25 = *((_BYTE *)a3 + 32);
  if ( (unsigned __int8)(v25 - 1) <= 0x1Du )
  {
    *(_DWORD *)(a2 + 436) = 1 << v25 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
    *(_BYTE *)(a2 + 446) = *((_BYTE *)a3 + 32);
  }
  v26 = *(_DWORD *)(a2 + 436);
  if ( v26 )
  {
    v28 = v26 - 1;
    v29 = -v26;
  }
  else
  {
    v27 = *(_QWORD *)(a2 + 184);
    v28 = *(unsigned int *)(v27 + 480);
    v29 = *(int *)(v27 + 484);
  }
  if ( v24 > (v29 & (*(_QWORD *)(a2 + 32) + v28)) )
    v3 = 1;
LABEL_10:
  v13 = *((unsigned __int16 *)a3 + 17);
  *(_WORD *)(a2 + 444) = v13;
  if ( (v13 & 0xFFFF3F00) != 0 )
  {
    if ( *(_BYTE *)(a1 + 28)
      || (v46 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v46 & 0x1A7) != 0)
      || (v46 & 0x10000) != 0
      && (*(_WORD *)(a2 + 256) || (v47 = *(_DWORD *)(a2 + 248), v47 != 128) && (v47 || (*v4 & 0x10) == 0)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B4, 0xA502Bu);
      NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 675883LL);
    }
  }
  if ( (v13 & 0x80FF) != 0 )
  {
    if ( (v13 & 0x8000u) != 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    if ( *(_DWORD *)(a2 + 248) == 128 )
    {
      v30 = v13;
      v31 = v3 | 0x80000;
      if ( !v30 )
        v31 = v3;
      v3 = v31;
      if ( !*(_DWORD *)(a2 + 436) )
      {
        v32 = *(_QWORD *)(a2 + 184);
        v33 = 16 << *(_DWORD *)(v32 + 488);
        *(_DWORD *)(a2 + 436) = v33;
        *(_BYTE *)(a2 + 446) = 4;
        if ( v33 > *(_DWORD *)(v32 + 4792) )
        {
          v34 = 4;
          do
          {
            v33 >>= 1;
            --v34;
            *(_DWORD *)(a2 + 436) = v33;
            *(_BYTE *)(a2 + 446) = v34;
          }
          while ( v33 > *(_DWORD *)(v32 + 4792) );
        }
      }
    }
  }
  v14 = *(_QWORD *)(a2 + 176);
  if ( ((*(_DWORD *)(*(_QWORD *)(v14 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v14 + 4) & 0x100) == 0 || *(_DWORD *)(v14 + 8) == 2)
     && (*(_BYTE *)(a2 + 496) & 0x20) == 0
     && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
     && (*(_BYTE *)v4 & 8) == 0
     && *(_DWORD *)(a2 + 248) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v14 + 8) == 2)
    && (v3 & 8) == 0 )
  {
    SetFlagInterlocked(v4, 0x20000u);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v15 = *(_QWORD *)(a2 + 568)) != 0 && *(_BYTE *)(v15 + 16)
      || (v16 = *(_QWORD *)(a2 + 184), (*(_DWORD *)(v16 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v16 + 40) )
    {
      v10 = 2;
    }
  }
  else
  {
    v10 = 0;
  }
  v17 = v3 | 0x230;
  *(_BYTE *)(a2 + 5) = v10;
  if ( (v17 & *v4) != v17 )
    _InterlockedOr((volatile signed __int32 *)v4, v17);
  result = *v4;
  if ( ((unsigned int)result & v5) != 0 )
    _InterlockedAnd((volatile signed __int32 *)v4, ~v5);
  return result;
}
