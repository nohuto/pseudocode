/*
 * XREFs of ?SetExistingSysMemStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@PEAX@Z
 * Callers:
 *     VidMmSetExistingSysMemStore
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::SetExistingSysMemStore(VIDMM_GLOBAL *this, struct _VIDMM_MULTI_ALLOC *a2, void *a3)
{
  _DWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8

  v5 = **(_DWORD ***)a2;
  if ( (v5[18] & 0x8000) != 0 )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v5 + 74));
    v9 = 0;
    if ( v5[150] )
    {
      WdLogSingleEntry1(1LL, 2526LL);
      DxgkLogInternalTriageEvent(
        v10,
        0x40000LL,
        v11,
        (__int64)L"Invalid call to SetExistingSysMemStore",
        2526LL,
        0LL,
        0LL,
        0LL);
      v9 = -1073741811;
    }
    else
    {
      *(_QWORD *)(**(_QWORD **)a2 + 592LL) = a3;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v5 + 74));
    return v9;
  }
  else
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"Invalid allocation type for the operation. 0x%p",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
