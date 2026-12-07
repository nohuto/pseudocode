/*
 * XREFs of RtlpAllocateHeap
 * Callers:
 *     RtlpAllocateHeapInternal
 * Callees:
 *     DbgPrint
 *     ExAcquireResourceExclusiveLite
 *     ExGenRandom
 *     ExReleaseResourceLite
 *     memset
 *     RtlCompareMemoryUlong
 *     RtlGetNtGlobalFlags
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateSplitBlock
 *     RtlpExtendHeap
 *     RtlpFindEntry
 *     RtlpHeapRemoveListEntry
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapFailure
 */

_DWORD *__fastcall RtlpAllocateHeap(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5,
        _DWORD *a6)
{
  unsigned __int64 v6; // r15
  __int16 v7; // bx
  char v8; // di
  _DWORD *v10; // r14
  char v11; // r13
  unsigned __int64 v12; // r12
  __int64 v14; // r15
  unsigned __int64 v15; // r12
  __int64 *Entry; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  __int64 *v19; // r8
  __int64 v20; // rdi
  __int64 *v21; // r10
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rax
  __int64 v28; // rdi
  __int64 *v29; // r10
  __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdi
  char v33; // al
  char v34; // r10
  char v35; // dl
  SIZE_T v36; // rdi
  SIZE_T v37; // rax
  __int64 v38; // r9
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // r15
  char v42; // di
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rdi
  __int64 v46; // r8
  char v47; // bl
  _DWORD *v48; // rcx
  void *v49; // r9
  unsigned __int64 v50; // rdx
  _OWORD *v51; // rax
  void *v52; // rcx
  char *v53; // rax
  _QWORD *v54; // rdi
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // r8
  __int64 *v57; // rax
  char v58; // [rsp+40h] [rbp-E8h]
  int v59; // [rsp+48h] [rbp-E0h]
  __int64 *v60; // [rsp+58h] [rbp-D0h]
  __int64 v61; // [rsp+58h] [rbp-D0h]
  __int64 *v62; // [rsp+60h] [rbp-C8h]
  __int64 v63; // [rsp+68h] [rbp-C0h]
  ULONG_PTR v64; // [rsp+98h] [rbp-90h] BYREF
  __int64 *v65; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v66; // [rsp+A8h] [rbp-80h]
  __int64 v67; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v68; // [rsp+B8h] [rbp-70h]
  ULONG_PTR v69; // [rsp+C0h] [rbp-68h]
  char *v70; // [rsp+C8h] [rbp-60h]
  __int64 v71; // [rsp+D0h] [rbp-58h]
  __int64 *v72; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v73; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v74; // [rsp+E8h] [rbp-40h]
  char v75; // [rsp+138h] [rbp+10h]
  unsigned __int64 v77; // [rsp+148h] [rbp+20h] BYREF

  v77 = a4;
  v75 = a2;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v66 = 0LL;
  v59 = 1;
  v67 = 0LL;
  a5 = 0;
  v10 = 0LL;
  v70 = 0LL;
  v64 = 0LL;
  v69 = 0LL;
  if ( (a2 & 0x3C010F60) != 0 || a3 >= 0x80000000 )
  {
    v59 = 0;
    *a6 = 4;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    {
      return 0LL;
    }
    v14 = a3;
    if ( !a3 )
    {
      v14 = 1LL;
    }
    v6 = *(_QWORD *)(a1 + 264) & (*(_QWORD *)(a1 + 256) + v14);
    if ( v6 < 0x20 )
    {
      v6 = 32LL;
    }
    v77 = v6;
    v11 = (a2 >> 4) & 0xE0 | 1;
    if ( (a2 & 0x3C000100) != 0 || (v15 = v6, *(_QWORD *)(a1 + 328)) )
    {
      v11 = (a2 >> 4) & 0xE0 | 3;
      v15 = v6 + 16;
      v6 = v15;
      v77 = v15;
    }
    v12 = v15 >> 4;
  }
  else
  {
    v11 = 1;
    v12 = a4 >> 4;
    if ( a4 >> 4 < 2 )
    {
      v6 = a4 + 16;
      v77 = a4 + 16;
      v12 = 2LL;
    }
    *a6 = 3;
  }
  if ( (a2 & 0x800000) != 0 && (RtlGetNtGlobalFlags() & 0x800) == 0 )
  {
    v11 |= 8u;
  }
  if ( (v8 & 1) == 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 352), 1u);
    a5 = 1;
  }
  if ( v12 > *(unsigned int *)(a1 + 148) )
  {
    if ( (*(_DWORD *)(a1 + 112) & 2) != 0 )
    {
      v77 = v6 + 56;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                           (v6 + 4151) & 0xFFFFFFFFFFFFF000uLL,
                           *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 664),
                           a1,
                           (unsigned __int64 *)(a1 + 376)) )
      {
        v69 = (ExGenRandom(1) & 0xF) << 12;
        v53 = RtlpHpAllocVirtBlockCommitFirst(v52, &v77, v69, &v64);
        v54 = v53;
        v70 = v53;
        if ( v53 )
        {
          v55 = v77;
          *((_WORD *)v53 + 28) = v77 - v7;
          v53[58] = v11 | 2;
          *((_QWORD *)v53 + 4) = v55;
          *((_QWORD *)v53 + 5) = v64;
          v53[63] = 4;
          *(_QWORD *)(a1 + 592) += v55;
          if ( *(_DWORD *)(a1 + 124) )
          {
            v53[59] = v53[56] ^ v53[57] ^ v53[58];
            *((_DWORD *)v53 + 14) ^= *(_DWORD *)(a1 + 136);
          }
          v56 = a1 + 272;
          v57 = *(__int64 **)(a1 + 280);
          if ( *v57 == a1 + 272 )
          {
            *v54 = v56;
            v54[1] = v57;
            *v57 = (__int64)v54;
            *(_QWORD *)(a1 + 280) = v54;
          }
          else
          {
            RtlpLogHeapFailure(13, 0LL, v56, 0LL, *v57, 0LL);
          }
          v10 = v54 + 8;
        }
        else
        {
          v10 = 0LL;
          ++*(_DWORD *)(a1 + 632);
        }
        goto LABEL_116;
      }
    }
    goto LABEL_115;
  }
  v71 = a1 + 336;
  Entry = RtlpFindEntry(a1, v12);
  v72 = Entry;
  if ( (__int64 *)(a1 + 336) != Entry )
  {
    v17 = (unsigned __int64)(Entry - 2);
    v65 = Entry - 2;
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v17 + 11) != (*(_BYTE *)(v17 + 8) ^ (unsigned __int8)(*(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v17);
      }
    }
    v18 = *(unsigned __int16 *)(v17 + 8);
    if ( v18 >= v12 )
    {
      v19 = (__int64 *)(v17 + 16);
      v20 = *(_QWORD *)(v17 + 16);
      v63 = v20;
      v21 = *(__int64 **)(v17 + 24);
      v60 = v21;
      v22 = *v21;
      v23 = *(_QWORD *)(v20 + 8);
      if ( *v21 == v23 && (__int64 *)v22 == v19 )
      {
        *(_QWORD *)(a1 + 192) -= v18;
        v24 = *(_QWORD *)(a1 + 312);
        if ( v24 )
        {
          v25 = *(unsigned __int16 *)(v17 + 8);
          while ( 1 )
          {
            v26 = *(unsigned int *)(v24 + 8);
            if ( v25 < v26 )
            {
              break;
            }
            if ( !*(_QWORD *)v24 )
            {
              LODWORD(v25) = v26 - 1;
              break;
            }
            v24 = *(_QWORD *)v24;
          }
          RtlpHeapRemoveListEntry(a1, v24, (__int64)v19, (__int64 *)(v17 + 16), v25, *(unsigned __int16 *)(v17 + 8));
          v20 = v63;
          v21 = v60;
        }
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
LABEL_50:
        v33 = 1;
        goto LABEL_53;
      }
      goto LABEL_52;
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(v17 + 11) = *(_BYTE *)(v17 + 8) ^ *(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10);
      *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
    }
  }
  v27 = RtlpExtendHeap(a1, v6);
  v17 = v27;
  v65 = (__int64 *)v27;
  if ( !v27 )
  {
LABEL_115:
    v10 = 0LL;
    goto LABEL_116;
  }
  v19 = (__int64 *)(v27 + 16);
  v28 = *(_QWORD *)(v27 + 16);
  v61 = v28;
  v29 = *(__int64 **)(v27 + 24);
  v62 = v29;
  v22 = *v29;
  v23 = *(_QWORD *)(v28 + 8);
  if ( *v29 == v23 && (__int64 *)v22 == v19 )
  {
    *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v17 + 8);
    v30 = *(_QWORD *)(a1 + 312);
    if ( v30 )
    {
      v31 = *(unsigned __int16 *)(v17 + 8);
      while ( 1 )
      {
        v32 = *(unsigned int *)(v30 + 8);
        if ( v31 < v32 )
        {
          break;
        }
        if ( !*(_QWORD *)v30 )
        {
          LODWORD(v31) = v32 - 1;
          break;
        }
        v30 = *(_QWORD *)v30;
      }
      RtlpHeapRemoveListEntry(a1, v30, (__int64)v19, v19, v31, *(unsigned __int16 *)(v17 + 8));
      v28 = v61;
      v29 = v62;
    }
    *v29 = v28;
    *(_QWORD *)(v28 + 8) = v29;
    goto LABEL_50;
  }
LABEL_52:
  RtlpLogHeapFailure(13, a1, (unsigned __int64)v19, v23, v22, 0LL);
  v33 = 0;
LABEL_53:
  if ( v33 )
  {
    v34 = *(_BYTE *)(v17 + 10);
    v58 = v34;
    v35 = v59;
    if ( !v59 && (v34 & 4) != 0 )
    {
      v36 = 16LL * *(unsigned __int16 *)(v17 + 8) - 32;
      if ( (v34 & 2) != 0 && v36 > 4 )
      {
        v36 = 16LL * *(unsigned __int16 *)(v17 + 8) - 36;
      }
      v37 = RtlCompareMemoryUlong((PVOID)(v17 + 32), v36, 0xFEEEFEEE);
      if ( v37 != v36 )
      {
        DbgPrint(
          "HEAP: Free Heap block %p modified at %p after it was freed\n",
          (const void *)v17,
          (const void *)(v17 + v37 + 32));
        if ( (_BYTE)KdDebuggerEnabled )
        {
          __debugbreak();
        }
      }
      v34 = v58;
      v35 = 0;
    }
    v66 = v17;
    if ( (*(_BYTE *)(v17 + 10) & 1) != 0 )
    {
      RtlpLogHeapFailure(3, a1, v17, 0LL, 0LL, 0LL);
      goto LABEL_116;
    }
    *(_BYTE *)(v17 + 10) = v11;
    v38 = *(unsigned __int16 *)(v17 + 8) - v12;
    v67 = v38;
    *(_WORD *)(v17 + 8) = v12;
    v39 = v6 - a3;
    v73 = v6 - a3;
    v40 = 16 * v12;
    if ( v6 - a3 >= 0x3F )
    {
      *(_QWORD *)(v40 + v17) = v39;
      *(_BYTE *)(v17 + 15) = 63;
    }
    else
    {
      *(_BYTE *)(v17 + 15) = v39;
    }
    *(_BYTE *)(v17 + 11) = 0;
    if ( v38 )
    {
      if ( v38 == 1 )
      {
        ++*(_WORD *)(v17 + 8);
        v41 = v6 - a3 + 16;
        v74 = v41;
        if ( v41 >= 0x3F )
        {
          *(_QWORD *)(v40 + v17 + 16) = v41;
          *(_BYTE *)(v17 + 15) = 63;
        }
        else
        {
          *(_BYTE *)(v17 + 15) = v41;
        }
      }
      else
      {
        v42 = v35 ^ 1;
        v43 = *(unsigned __int8 *)(v17 + 14);
        if ( (_BYTE)v43 )
        {
          v44 = (v17 & 0xFFFFFFFFFFFF0000uLL) + ((1 - v43) << 16);
        }
        else
        {
          v44 = a1;
        }
        if ( !RtlpCreateSplitBlock(a1, v44, v40 + v17, v34, v42, v12, v38) )
        {
          goto LABEL_116;
        }
      }
    }
    v10 = (_DWORD *)(v17 + 16);
    v45 = 16LL * *(unsigned __int16 *)(v17 + 8);
    v46 = v45;
    if ( (*(_BYTE *)(v17 + 15) & 0x3F) == 0x3F )
    {
      v46 = v45 - 8;
      v45 -= 8LL;
    }
    if ( v59 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v17 + 11) = *(_BYTE *)(v17 + 8) ^ *(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10);
        *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      v47 = a5;
      if ( a5 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 352));
        a5 = 0;
        v47 = 0;
      }
      if ( (v75 & 8) != 0 )
      {
        memset(v10, 0, v45 - 8);
      }
      goto LABEL_117;
    }
    if ( (v75 & 8) != 0 )
    {
      memset((void *)(v17 + 16), 0, v46 - 8);
      v48 = (_DWORD *)(a1 + 112);
LABEL_95:
      if ( (*v48 & 0x20) != 0 )
      {
        *(__m128i *)((char *)v10 + a3) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
        *(_BYTE *)(v17 + 10) |= 4u;
      }
      *(_BYTE *)(v17 + 11) = 0;
      if ( (*(_BYTE *)(v17 + 10) & 2) != 0 )
      {
        if ( *(_BYTE *)(v17 + 15) == 4 )
        {
          v51 = (_OWORD *)(v17 - 32);
        }
        else
        {
          v51 = (_OWORD *)(v17 + 16LL * *(unsigned __int16 *)(v17 + 8) - 16);
        }
        *v51 = 0LL;
      }
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v17 + 11) = *(_BYTE *)(v17 + 8) ^ *(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10);
        *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      goto LABEL_116;
    }
    v48 = (_DWORD *)(a1 + 112);
    if ( (*(_DWORD *)(a1 + 112) & 0x40) == 0 )
    {
      goto LABEL_95;
    }
    v49 = (void *)(v17 + 16);
    v68 = v17 + 16;
    v50 = (a3 & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
    if ( !v50 )
    {
      goto LABEL_95;
    }
    if ( ((unsigned __int8)v10 & 4) != 0 )
    {
      *v10 = -1163005939;
      if ( !--v50 )
      {
        goto LABEL_95;
      }
      v49 = (void *)(v17 + 20);
      v68 = v17 + 20;
    }
    memset64(v49, 0xBAADF00DBAADF00DuLL, v50 >> 1);
    v48 = (_DWORD *)(a1 + 112);
    if ( (v50 & 1) != 0 )
    {
      *((_DWORD *)v49 + v50 - 1) = -1163005939;
    }
    goto LABEL_95;
  }
LABEL_116:
  v47 = a5;
LABEL_117:
  if ( v47 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 352));
  }
  return v10;
}
