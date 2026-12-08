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
  __int64 v6; // rsi
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  DXGFASTMUTEX *v12; // r15
  __int64 v13; // rcx
  __int64 v14; // r8
  PVOID Pool2; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // ebx
  char *v20; // rdx
  __int64 v21; // r8
  signed __int64 v22; // rcx

  v6 = a4;
  v7 = a3;
  v8 = **a2;
  if ( (*(_DWORD *)(v8 + 72) & 0x8000) == 0 )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
LABEL_20:
    DxgkLogInternalTriageEvent(v9, 0x40000LL, v10);
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(v8 + 8) >> 12;
  if ( a5 >= (unsigned int)v11 || (unsigned int)v11 - a5 < a4 )
  {
    WdLogSingleEntry3(1LL, a5, a4, (unsigned int)v11);
    goto LABEL_20;
  }
  v12 = (DXGFASTMUTEX *)(v8 + 296);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 296));
  if ( *(_DWORD *)(v8 + 600) )
  {
    if ( *(_QWORD *)(v8 + 592) )
    {
      goto LABEL_11;
    }
  }
  else if ( *(_QWORD *)(v8 + 592) )
  {
    WdLogSingleEntry1(1LL, 2569LL);
LABEL_13:
    DxgkLogInternalTriageEvent(v13, 0x40000LL, v14);
    v18 = -1073741811;
    goto LABEL_14;
  }
  *(_DWORD *)(v8 + 600) = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7 + 8LL * (unsigned int)v11, '17iV');
  *(_QWORD *)(v8 + 592) = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry1(1LL, 2580LL);
    DxgkLogInternalTriageEvent(v16, 0x40000LL, v17);
    v18 = -1073741801;
LABEL_14:
    DXGFASTMUTEX::Release(v12);
    return v18;
  }
LABEL_11:
  *(_DWORD *)(v8 + 600) += v6;
  if ( *(_DWORD *)(v8 + 600) > (unsigned int)v11 )
  {
    WdLogSingleEntry1(1LL, 2589LL);
    goto LABEL_13;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v8 + 296));
  v20 = (char *)(v7 + *(_QWORD *)(v8 + 592) + 8LL * a5);
  if ( (_DWORD)v6 )
  {
    v21 = v6;
    v22 = (char *)a6 - v20;
    do
    {
      *(_QWORD *)v20 = *(_QWORD *)&v20[v22];
      v20 += 8;
      --v21;
    }
    while ( v21 );
  }
  return 0LL;
}
