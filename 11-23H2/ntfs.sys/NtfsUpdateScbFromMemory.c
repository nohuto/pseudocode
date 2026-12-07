/*
 * XREFs of NtfsUpdateScbFromMemory
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  unsigned int *v4; // rdi
  int v5; // ebp
  unsigned int v8; // edx
  char v10; // r12
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r8d
  signed __int64 v14; // rcx
  unsigned int *v15; // r15
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // esi
  __int64 result; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  signed __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // cl
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // r9
  unsigned int v35; // eax
  char v36; // cl
  __int64 v37; // rcx
  __int64 v38; // rax
  signed __int64 v39; // r8
  signed __int64 v40; // rdx
  unsigned __int64 v41; // rax
  signed __int64 v42; // rdx
  signed __int64 v43; // rcx
  signed __int64 v44; // r8
  signed __int64 v45; // r9
  signed __int64 v46; // rdx
  int v47; // ecx
  int v48; // eax
  int v49; // [rsp+28h] [rbp-30h]
  char v50; // [rsp+30h] [rbp-28h]

  v3 = 0;
  v4 = (unsigned int *)(a2 + 192);
  v5 = 0;
  v8 = *(_DWORD *)(a2 + 192);
  v10 = 1;
  if ( *(_BYTE *)(a3 + 33) )
  {
    v11 = v8;
    v12 = *(_QWORD *)(a3 + 8) + 7LL;
    v13 = v8;
    v14 = v12 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v8 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v14 && *(_QWORD *)(a2 + 448) > v14 )
    {
      if ( (v8 & 0x200) != 0 )
      {
        v11 = *v4;
        v13 = *v4;
      }
      *(_QWORD *)(a2 + 448) = v14;
    }
    *(_QWORD *)(a2 + 24) = v14;
    if ( (v11 & 0x200) != 0 )
    {
      goto LABEL_7;
    }
    if ( (v11 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)(a2 + 32) < v37 )
      {
        v38 = *(_QWORD *)(a2 + 448);
        if ( v37 >= v38 )
        {
          v37 = *(_QWORD *)(a2 + 448);
        }
        if ( v37 > *(_QWORD *)(a2 + 40) )
        {
          if ( (v13 & 0x20000) != 0 && v38 < v37 )
          {
            *(_QWORD *)(a2 + 448) = v37;
          }
          *(_QWORD *)(a2 + 40) = v37;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 8);
    if ( (*v4 & 0x20000) == 0 )
    {
LABEL_6:
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 8);
LABEL_7:
      v15 = (unsigned int *)(a2 + 436);
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      v3 = 8;
      goto LABEL_8;
    }
    v39 = *(_QWORD *)(a2 + 448);
    v40 = *(_QWORD *)(a3 + 8);
    if ( v39 < v40 )
    {
      goto LABEL_71;
    }
    if ( *(_QWORD *)(a2 + 40) <= v40 )
    {
      goto LABEL_6;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v40 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_71:
      v41 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      if ( (__int64)((v40 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v39 )
      {
        goto LABEL_6;
      }
      v41 = (*(_QWORD *)(a3 + 8) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    }
    *(_QWORD *)(a2 + 448) = v41;
    goto LABEL_6;
  }
  if ( (v8 & 0x200) == 0 )
  {
    v22 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)a3 > *(_QWORD *)(v22 + 7856) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0xA4F13u);
      }
      NtfsRaiseFsLimitationStatusInternal(2, a1, *(_QWORD *)(a2 + 176), *(_QWORD *)a3, 675603LL, v49, v50);
    }
    v23 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(*(_QWORD *)(v23 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v23 + 4) & 0x100) == 0 || *(_DWORD *)(v23 + 8) == 2)
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && (*(_WORD *)(a3 + 34) & 0xC0FF) == 0
      && (v8 & 8) == 0
      && *(_DWORD *)(a2 + 248) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode && (*(_DWORD *)(v22 + 24) & 0x40000) != 0 && *(_DWORD *)(v23 + 8) == 2 )
    {
      v42 = *(_QWORD *)(a2 + 448);
      v43 = *(_QWORD *)(a3 + 16);
      if ( v42 < v43 )
      {
        goto LABEL_90;
      }
      if ( *(_QWORD *)(a2 + 40) <= v43 )
      {
        goto LABEL_30;
      }
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v43 == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_90:
        *(_QWORD *)(a2 + 448) = v43;
      }
      else if ( (__int64)((v43 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v42 )
      {
        *(_QWORD *)(a2 + 448) = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      }
    }
LABEL_30:
    v24 = *(_QWORD *)(a3 + 16);
    v25 = *v4;
    *(_QWORD *)(a2 + 40) = v24;
    if ( (v25 & 0x20000) == 0 )
    {
      goto LABEL_31;
    }
    v44 = *(_QWORD *)(a3 + 8);
    if ( *(_QWORD *)(a2 + 32) >= v44 )
    {
      goto LABEL_31;
    }
    if ( v44 >= *(_QWORD *)(a2 + 448) )
    {
      v44 = *(_QWORD *)(a2 + 448);
    }
    if ( v44 <= v24 )
    {
      goto LABEL_31;
    }
    if ( (*v4 & 0x20000) != 0 )
    {
      v45 = *(_QWORD *)(a2 + 448);
      if ( v45 < v44 )
      {
LABEL_102:
        *(_QWORD *)(a2 + 448) = v44;
        goto LABEL_103;
      }
      if ( *(_QWORD *)(a2 + 40) > v44 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v44 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v46 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v46 < v45 )
          {
            *(_QWORD *)(a2 + 448) = v46;
          }
          goto LABEL_103;
        }
        goto LABEL_102;
      }
    }
LABEL_103:
    *(_QWORD *)(a2 + 40) = v44;
LABEL_31:
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 8);
    if ( *(_BYTE *)(a3 + 34) )
    {
      *(_QWORD *)(a2 + 448) = *(_QWORD *)(a3 + 16);
    }
  }
  v26 = *(_QWORD *)(a2 + 176);
  if ( ((*(_DWORD *)(*(_QWORD *)(v26 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v26 + 4) & 0x100) == 0 || *(_DWORD *)(v26 + 8) == 2)
     && (*(_BYTE *)(a2 + 496) & 0x20) == 0
     && (*(_WORD *)(a3 + 34) & 0xC0FF) == 0
     && (*(_BYTE *)v4 & 8) == 0
     && *(_DWORD *)(a2 + 248) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v26 + 8) == 2)
    && *(_QWORD *)(a2 + 24) > *(_QWORD *)a3
    && *(_QWORD *)(a2 + 448) > *(_QWORD *)a3 )
  {
    *(_QWORD *)(a2 + 448) = *(_QWORD *)a3;
  }
  v27 = *(_QWORD *)a3;
  v5 = 8;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)a3;
  *(_QWORD *)(a2 + 456) = *(_QWORD *)(a3 + 24);
  v28 = *(_BYTE *)(a3 + 32);
  if ( (unsigned __int8)(v28 - 1) <= 0x1Du )
  {
    *(_DWORD *)(a2 + 436) = 1 << v28 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
    *(_BYTE *)(a2 + 446) = *(_BYTE *)(a3 + 32);
  }
  v15 = (unsigned int *)(a2 + 436);
  v29 = *(_DWORD *)(a2 + 436);
  if ( v29 )
  {
    v31 = v29 - 1;
    v32 = -v29;
  }
  else
  {
    v30 = *(_QWORD *)(a2 + 184);
    v31 = *(unsigned int *)(v30 + 480);
    v32 = *(int *)(v30 + 484);
  }
  if ( v27 > (v32 & (*(_QWORD *)(a2 + 32) + v31)) )
  {
    v3 = 1;
  }
LABEL_8:
  v16 = *(unsigned __int16 *)(a3 + 34);
  *(_WORD *)(a2 + 444) = v16;
  if ( (v16 & 0xFFFF3F00) != 0 )
  {
    if ( *(_BYTE *)(a1 + 28)
      || (v47 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v47 & 0x1A7) != 0)
      || (v47 & 0x10000) != 0
      && (*(_WORD *)(a2 + 256) || (v48 = *(_DWORD *)(a2 + 248), v48 != 128) && (v48 || (*v4 & 0x10) == 0)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B4, 0xA4F83u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00004B4, 0LL, 0LL, 675715LL);
    }
  }
  if ( (v16 & 0x80FF) != 0 )
  {
    if ( (v16 & 0x8000u) != 0 )
    {
      *(_BYTE *)(a2 + 6) |= 4u;
    }
    if ( *(_DWORD *)(a2 + 248) == 128 )
    {
      v33 = v3 | 0x80000;
      if ( !(_BYTE)v16 )
      {
        v33 = v3;
      }
      v3 = v33;
      if ( !*v15 )
      {
        v34 = *(_QWORD *)(a2 + 184);
        v35 = 16 << *(_DWORD *)(v34 + 488);
        *v15 = v35;
        *(_BYTE *)(a2 + 446) = 4;
        if ( v35 > *(_DWORD *)(v34 + 4808) )
        {
          v36 = 4;
          do
          {
            v35 >>= 1;
            --v36;
            *v15 = v35;
            *(_BYTE *)(a2 + 446) = v36;
          }
          while ( v35 > *(_DWORD *)(v34 + 4808) );
        }
      }
    }
  }
  v17 = *(_QWORD *)(a2 + 176);
  if ( ((*(_DWORD *)(*(_QWORD *)(v17 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v17 + 4) & 0x100) == 0 || *(_DWORD *)(v17 + 8) == 2)
     && (*(_BYTE *)(a2 + 496) & 0x20) == 0
     && (v16 & 0xC0FF) == 0
     && (*(_BYTE *)v4 & 8) == 0
     && *(_DWORD *)(a2 + 248) == 128
     && !*(_DWORD *)(a2 + 432)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v17 + 8) == 2)
    && (v3 & 8) == 0 )
  {
    SetFlagInterlocked(v4, 0x20000u);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *v15
      || (v18 = *(_QWORD *)(a2 + 568)) != 0 && *(_BYTE *)(v18 + 16)
      || (v19 = *(_QWORD *)(a2 + 184), (*(_DWORD *)(v19 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v19 + 40) )
    {
      v10 = 2;
    }
  }
  else
  {
    v10 = 0;
  }
  v20 = v3 | 0x230;
  *(_BYTE *)(a2 + 5) = v10;
  if ( (v20 & *v4) != v20 )
  {
    _InterlockedOr((volatile signed __int32 *)v4, v20);
  }
  result = *v4;
  if ( ((unsigned int)result & v5) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)v4, ~v5);
  }
  return result;
}
