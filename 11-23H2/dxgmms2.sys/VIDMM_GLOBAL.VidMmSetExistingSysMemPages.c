/*
 * XREFs of ?VidMmSetExistingSysMemPages@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@IIIPEA_K@Z
 * Callers:
 *     VidMmSetExistingSysMemPages
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmSetExistingSysMemPages(
        VIDMM_GLOBAL *this,
        __int64 **a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  DXGFASTMUTEX *v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // r9
  PVOID Pool2; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // ebx
  char *v23; // rdx
  __int64 v24; // r8
  signed __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r8

  v7 = a4;
  v8 = a3;
  v9 = **a2;
  if ( (*(_DWORD *)(v9 + 72) & 0x8000) == 0 )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"Invalid allocation type for the operation. 0x%p",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v12 = *(_QWORD *)(v9 + 8) >> 12;
  if ( a5 >= (unsigned int)v12 || (unsigned int)v12 - a5 < a4 )
  {
    v26 = (unsigned int)v12;
    v27 = a4;
    WdLogSingleEntry3(1LL, a5, a4, (unsigned int)v26);
    DxgkLogInternalTriageEvent(
      v28,
      0x40000LL,
      v29,
      (__int64)L"Invalid allocation offset 0x%I64x 0x%I64x 0x%I64x",
      a5,
      v27,
      v26,
      0LL);
    return 3221225485LL;
  }
  v13 = (DXGFASTMUTEX *)(v9 + 296);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 296));
  if ( *(_DWORD *)(v9 + 600) )
  {
    if ( *(_QWORD *)(v9 + 592) )
    {
      goto LABEL_11;
    }
  }
  else if ( *(_QWORD *)(v9 + 592) )
  {
    v14 = 2569LL;
    WdLogSingleEntry1(1LL, 2569LL);
    v17 = L"Invalid call to VidMmSetExistingSysMemPages";
LABEL_13:
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)v17, v14, 0LL, 0LL, 0LL);
    v21 = -1073741811;
    goto LABEL_14;
  }
  *(_DWORD *)(v9 + 600) = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8 + 8LL * (unsigned int)v12, '17iV');
  *(_QWORD *)(v9 + 592) = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry1(1LL, 2580LL);
    DxgkLogInternalTriageEvent(
      v19,
      0x40000LL,
      v20,
      (__int64)L"Failed to allocated ExistingSysMemGpaRanges",
      2580LL,
      0LL,
      0LL,
      0LL);
    v21 = -1073741801;
LABEL_14:
    DXGFASTMUTEX::Release(v13);
    return v21;
  }
LABEL_11:
  *(_DWORD *)(v9 + 600) += v7;
  if ( *(_DWORD *)(v9 + 600) > (unsigned int)v12 )
  {
    v14 = 2589LL;
    WdLogSingleEntry1(1LL, 2589LL);
    v17 = L"Too many GPA range initializations";
    goto LABEL_13;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 296));
  v23 = (char *)(v8 + *(_QWORD *)(v9 + 592) + 8LL * a5);
  if ( (_DWORD)v7 )
  {
    v24 = v7;
    v25 = (char *)a6 - v23;
    do
    {
      *(_QWORD *)v23 = *(_QWORD *)&v23[v25];
      v23 += 8;
      --v24;
    }
    while ( v24 );
  }
  return 0LL;
}
