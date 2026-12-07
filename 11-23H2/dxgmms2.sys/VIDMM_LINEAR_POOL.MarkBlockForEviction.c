/*
 * XREFs of ?MarkBlockForEviction@VIDMM_LINEAR_POOL@@QEAAXPEAXPEA_K1@Z
 * Callers:
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K1@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?FindAdjacentBlocksOnFreeList@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@PEAPEAU2@1@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_LINEAR_POOL::MarkBlockForEviction(
        VIDMM_LINEAR_POOL *this,
        struct _VIDMM_POOL_BLOCK *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  char *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  _QWORD *v18; // r10
  __int64 v19; // r8
  unsigned __int64 v20; // r11
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  struct _VIDMM_POOL_BLOCK *v24; // [rsp+70h] [rbp+8h] BYREF
  struct _VIDMM_POOL_BLOCK *v25; // [rsp+78h] [rbp+10h] BYREF

  v24 = 0LL;
  *((_BYTE *)a2 + 56) = 4;
  if ( *((_DWORD *)this + 4) >= (unsigned int)(*((_DWORD *)this + 4) + 1) )
  {
    WdLogSingleEntry1(1LL, 2196LL);
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)L"Overflow incrementing counter.", 2196LL, 0LL, 0LL, 0LL);
  }
  ++*((_DWORD *)this + 4);
  v8 = (_QWORD *)((char *)a2 + 24);
  v9 = *((_QWORD *)a2 + 3);
  if ( *(struct _VIDMM_POOL_BLOCK **)(v9 + 8) != (struct _VIDMM_POOL_BLOCK *)((char *)a2 + 24) )
  {
    goto LABEL_13;
  }
  v10 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( (_QWORD *)*v10 != v8 )
  {
    goto LABEL_13;
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  *v8 = 0LL;
  *((_QWORD *)a2 + 4) = 0LL;
  VIDMM_LINEAR_POOL::FindAdjacentBlocksOnFreeList(this, a2, &v24, &v25);
  if ( !v24 )
  {
    v13 = (_QWORD *)((char *)this + 40);
    v14 = *((_QWORD *)this + 5);
    if ( *(VIDMM_LINEAR_POOL **)(v14 + 8) == (VIDMM_LINEAR_POOL *)((char *)this + 40) )
    {
      *v8 = v14;
      *((_QWORD *)a2 + 4) = v13;
      *(_QWORD *)(v14 + 8) = v8;
      *v13 = v8;
      goto LABEL_8;
    }
LABEL_13:
    __fastfail(3u);
  }
  v11 = (char *)v24 + 24;
  v12 = *((_QWORD *)v24 + 3);
  if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 )
  {
    goto LABEL_13;
  }
  *v8 = v12;
  v13 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)a2 + 4) = v11;
  *(_QWORD *)(v12 + 8) = v8;
  *(_QWORD *)v11 = v8;
LABEL_8:
  if ( a3 || a4 )
  {
    v17 = *(_QWORD *)a2;
    v18 = (_QWORD *)*((_QWORD *)a2 + 4);
    v19 = *(_QWORD *)a2 + *((_QWORD *)a2 + 1);
    while ( v18 != v13 )
    {
      v20 = *(v18 - 3);
      v21 = *(v18 - 2);
      v18 = (_QWORD *)v18[1];
      if ( v20 + v21 != v17 )
      {
        break;
      }
      v17 = v20;
    }
    v22 = (_QWORD *)*v8;
    while ( v22 != v13 )
    {
      v23 = v22 - 3;
      v22 = (_QWORD *)*v22;
      if ( *v23 != v19 )
      {
        break;
      }
      v19 = *v23 + v23[1];
    }
    *a3 = v19 - v17;
    *a4 = v17;
  }
}
