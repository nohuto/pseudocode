/*
 * XREFs of ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAX11PEAEE@Z
 *     ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX22PEAEEE@Z
 *     ?Free@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?GetPreviousRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 */

void __fastcall VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_MULTIRANGE *a2)
{
  struct VIDMM_RECYCLE_RANGE *v2; // rdi
  __int64 *v3; // r15
  __int64 v6; // rcx
  _QWORD *Multirange; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  int v12; // edx
  struct VIDMM_RECYCLE_RANGE *v13; // rsi
  __int64 *NextRange; // rbx
  struct VIDMM_RECYCLE_RANGE *PreviousRange; // r12
  _QWORD *v16; // rax
  _QWORD *v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // r8
  _QWORD *v20; // rax
  _QWORD *v21; // r8
  _QWORD *v22; // rax
  _QWORD *v23; // r8
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD **v27; // rbx
  __int64 v28; // rdi
  _QWORD *v29; // r15
  _QWORD *v30; // rsi
  struct VIDMM_RECYCLE_MULTIRANGE *v31; // rdi
  _QWORD *v32; // rbx
  int v33; // edx
  bool v34; // al
  struct VIDMM_RECYCLE_RANGE *v35; // rdx
  _QWORD *v36; // rbx
  struct VIDMM_RECYCLE_MULTIRANGE *v37; // rdx
  struct VIDMM_RECYCLE_RANGE *i; // rbx
  int v39; // ecx
  int v40; // ecx
  int v41; // edx
  _QWORD *v42; // [rsp+30h] [rbp-10h] BYREF
  _QWORD **v43; // [rsp+38h] [rbp-8h]
  _QWORD *v44; // [rsp+70h] [rbp+30h]

  v2 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)a2 + 8);
  v3 = (__int64 *)*((_QWORD *)a2 + 9);
  v43 = &v42;
  v6 = *((_QWORD *)this + 1);
  v42 = &v42;
  Multirange = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(v6, 0, *((_QWORD *)v2 + 9), *((_QWORD *)v2 + 4), v3[5]);
  v44 = Multirange;
  v8 = Multirange;
  if ( !Multirange )
  {
LABEL_40:
    WdLogSingleEntry4(
      3LL,
      *((_QWORD *)a2 + 10),
      *(_QWORD *)(*((_QWORD *)a2 + 8) + 32LL),
      *(_QWORD *)(*((_QWORD *)a2 + 9) + 40LL),
      **(_QWORD **)(*((_QWORD *)this + 1) + 8LL));
    v36 = v42;
    while ( v36 != &v42 )
    {
      v37 = (struct VIDMM_RECYCLE_MULTIRANGE *)(v36 - 25);
      v36 = (_QWORD *)*v36;
      *((_DWORD *)v37 + 22) = 3;
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*((VIDMM_RECYCLE_HEAP_MGR **)this + 1), v37);
    }
    for ( i = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)a2 + 8); ; i = VIDMM_RECYCLE_RANGE::GetNextRange(i) )
    {
      v39 = *((_DWORD *)i + 16);
      *((_QWORD *)i + 17) = 0LL;
      *((_QWORD *)i + 18) = 0LL;
      *((_QWORD *)i + 19) = 0LL;
      *((_QWORD *)i + 20) = 0LL;
      if ( v39 )
      {
        v40 = v39 - 4;
        if ( v40 )
        {
          if ( v40 != 1 )
          {
            goto LABEL_51;
          }
          v41 = 1;
        }
        else
        {
          v41 = 0;
        }
        VIDMM_RECYCLE_HEAP::AddRangeToTree(this, v41, (__int64)i);
      }
      else
      {
        VIDMM_RECYCLE_HEAP::AddRangeToTree(this, 2, (__int64)i);
        VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)i + 9), i);
        VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(*((VIDMM_RECYCLE_BLOCK **)i + 9), i);
      }
LABEL_51:
      if ( i == *((struct VIDMM_RECYCLE_RANGE **)a2 + 9) )
      {
        return;
      }
    }
  }
  Multirange[8] = v2;
  v9 = Multirange + 25;
  Multirange[9] = v3;
  *((_DWORD *)Multirange + 22) = 2;
  v10 = v43;
  if ( *v43 != &v42 )
  {
    goto LABEL_39;
  }
  Multirange[26] = v43;
  *v9 = &v42;
  *v10 = v9;
  v11 = *((_QWORD *)a2 + 10);
  v43 = (_QWORD **)v9;
  v12 = **(_DWORD **)(v11 + 32);
  if ( (unsigned int)(v12 - 3) > 3 && (unsigned int)(v12 - 9) > 1 )
  {
    v13 = v2;
    NextRange = 0LL;
    while ( 1 )
    {
      if ( *((_DWORD *)v13 + 16) )
      {
        if ( !NextRange )
        {
          NextRange = (__int64 *)v13;
        }
      }
      else if ( NextRange )
      {
        PreviousRange = VIDMM_RECYCLE_RANGE::GetPreviousRange(v13);
        v16 = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                *((_QWORD *)this + 1),
                1,
                *((_QWORD *)v2 + 9),
                NextRange[4],
                *((_QWORD *)PreviousRange + 5));
        v17 = v16;
        if ( !v16 )
        {
          goto LABEL_40;
        }
        v16[8] = NextRange;
        v16[9] = PreviousRange;
        *((_DWORD *)v16 + 22) = 1;
        while ( 1 )
        {
          NextRange[18] = (__int64)v17;
          if ( NextRange == (__int64 *)PreviousRange )
          {
            break;
          }
          NextRange = (__int64 *)VIDMM_RECYCLE_RANGE::GetNextRange((VIDMM_RECYCLE_RANGE *)NextRange);
        }
        v18 = v43;
        v19 = v17 + 25;
        if ( *v43 != &v42 )
        {
          goto LABEL_39;
        }
        v19[1] = v43;
        *v19 = &v42;
        *v18 = v19;
        NextRange = 0LL;
        v43 = (_QWORD **)v19;
      }
      if ( v13 == (struct VIDMM_RECYCLE_RANGE *)v3 )
      {
        break;
      }
      v13 = VIDMM_RECYCLE_RANGE::GetNextRange(v13);
    }
    if ( !NextRange )
    {
LABEL_25:
      v8 = v44;
      goto LABEL_26;
    }
    v20 = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(*((_QWORD *)this + 1), 1, *((_QWORD *)v2 + 9), NextRange[4], v3[5]);
    v21 = v20;
    if ( v20 )
    {
      v20[8] = NextRange;
      v20[9] = v3;
      *((_DWORD *)v20 + 22) = 1;
      while ( 1 )
      {
        NextRange[18] = (__int64)v21;
        if ( NextRange == v3 )
        {
          break;
        }
        NextRange = (__int64 *)VIDMM_RECYCLE_RANGE::GetNextRange((VIDMM_RECYCLE_RANGE *)NextRange);
      }
      v22 = v43;
      v23 = v21 + 25;
      if ( *v43 == &v42 )
      {
        v23[1] = v43;
        *v23 = &v42;
        *v22 = v23;
        v43 = (_QWORD **)v23;
        goto LABEL_25;
      }
LABEL_39:
      __fastfail(3u);
    }
    goto LABEL_40;
  }
  while ( 1 )
  {
LABEL_26:
    if ( *((_DWORD *)v2 + 16) == 4 )
    {
      v24 = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
              *((_QWORD *)this + 1),
              2,
              *((_QWORD *)v2 + 9),
              *((_QWORD *)v2 + 4),
              *((_QWORD *)v2 + 5));
      if ( !v24 )
      {
        goto LABEL_40;
      }
      v24[8] = v2;
      v24[9] = v2;
      *((_QWORD *)v2 + 19) = v24;
      *((_DWORD *)v24 + 22) = 0;
      v25 = v24 + 25;
      v26 = v43;
      if ( *v43 != &v42 )
      {
        goto LABEL_39;
      }
      v25[1] = v43;
      *v25 = &v42;
      *v26 = v25;
      v43 = (_QWORD **)v25;
    }
    *((_QWORD *)v2 + 17) = v8;
    *((_QWORD *)v2 + 20) = 0LL;
    if ( v2 == (struct VIDMM_RECYCLE_RANGE *)v3 )
    {
      break;
    }
    v2 = VIDMM_RECYCLE_RANGE::GetNextRange(v2);
  }
  v27 = (_QWORD **)v42;
  v28 = (__int64)(v42 - 25);
  *(_DWORD *)(v28 + 88) = 3;
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, 2, v28);
  v29 = *v27;
  v30 = *v27;
  v31 = VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible((_QWORD *)v28);
  if ( v29 != &v42 )
  {
    do
    {
      v32 = v30 - 25;
      v33 = *((_DWORD *)v30 - 28);
      *((_DWORD *)v30 - 28) = 3;
      VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, v33, (__int64)(v30 - 25));
      v30 = (_QWORD *)*v30;
      VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible(v32);
    }
    while ( v30 != &v42 );
  }
  v34 = VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v31) != 0;
  if ( v29 == &v42 && !v34 )
  {
    v35 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)v31 + 8);
    if ( v35 == *((struct VIDMM_RECYCLE_RANGE **)v31 + 9) )
    {
      VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)v31 + 10), v35);
      VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(
        *((VIDMM_RECYCLE_BLOCK **)v31 + 10),
        *((struct VIDMM_RECYCLE_RANGE **)v31 + 8));
    }
  }
}
