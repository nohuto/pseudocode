/*
 * XREFs of ?AddToCache@QDC_CACHE@@QEAAJIIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callers:
 *     ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CompareEntry@QDC_CACHE@@AEAA_NPEAUQDC_CACHE_ENTRY@1@IIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     ?FindCacheEntry@QDC_CACHE@@AEAAPEAUQDC_CACHE_ENTRY@1@_NI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall QDC_CACHE::AddToCache(
        QDC_CACHE *this,
        __int64 a2,
        int a3,
        int a4,
        unsigned int a5,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *Src,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a7)
{
  __int64 v10; // rbx
  DXGPROCESS *Current; // rax
  QDC_CACHE *v12; // rcx
  __int64 v13; // r8
  struct QDC_CACHE::QDC_CACHE_ENTRY *CacheEntry; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  void **v17; // rdi
  void *v18; // rax
  unsigned int v19; // ebx
  SIZE_T v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  void *v24; // rcx
  _BYTE v25[16]; // [rsp+50h] [rbp-38h] BYREF

  v10 = (unsigned int)a2;
  if ( *(_BYTE *)this )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = 436LL;
    return 3221225659LL;
  }
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    return 0LL;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v25, (QDC_CACHE *)((char *)this + 8), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
  if ( a5 )
  {
    if ( (_DWORD)v10 != *((_DWORD *)this + 158) )
    {
      v22 = WdLogNewEntry5_WdTrace(v12);
      v23 = *((unsigned int *)this + 158);
      *(_QWORD *)(v22 + 32) = v10;
      v19 = -1071774921;
      *(_QWORD *)(v22 + 24) = v23;
      goto LABEL_15;
    }
    CacheEntry = (QDC_CACHE *)((char *)this + 56);
    v15 = 0;
    while ( !*(_BYTE *)CacheEntry || *((_DWORD *)CacheEntry + 1) != a4 )
    {
      ++v15;
      CacheEntry = (struct QDC_CACHE::QDC_CACHE_ENTRY *)((char *)CacheEntry + 32);
      if ( v15 >= 0x12 )
      {
        goto LABEL_8;
      }
    }
    if ( CacheEntry )
    {
      if ( QDC_CACHE::CompareEntry(v12, CacheEntry, v13, a5, Src) )
      {
        goto LABEL_14;
      }
      WdLogSingleEntry1(1LL, 482LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Paths being added is different to valid cached one",
        482LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v24 = (void *)*((_QWORD *)CacheEntry + 2);
      if ( v24 )
      {
        operator delete(v24);
        *((_QWORD *)CacheEntry + 2) = 0LL;
      }
      goto LABEL_9;
    }
LABEL_8:
    CacheEntry = QDC_CACHE::FindCacheEntry(this, 0, 0);
    if ( !CacheEntry )
    {
      v19 = -1073741671;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v16) + 24) = 494LL;
      goto LABEL_15;
    }
LABEL_9:
    v17 = (void **)((char *)CacheEntry + 16);
    if ( *((_DWORD *)CacheEntry + 2) != a5 && *v17 )
    {
      operator delete(*v17);
      *v17 = 0LL;
    }
    v18 = *v17;
    if ( !*v17 )
    {
      v21 = 216LL * a5;
      if ( !is_mul_ok(a5, 0xD8uLL) )
      {
        v21 = -1LL;
      }
      v18 = operator new[](v21, 0x43434451u, POOL_FLAG_PAGED);
      *v17 = v18;
      if ( !v18 )
      {
        WdLogSingleEntry1(6LL, 517LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate path or mode arrays for cache",
          517LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v19 = -1073741801;
        goto LABEL_15;
      }
    }
    memmove(v18, Src, 216LL * a5);
    if ( a7 )
    {
      *((enum DISPLAYCONFIG_TOPOLOGY_ID *)CacheEntry + 6) = *a7;
    }
    *((_DWORD *)CacheEntry + 7) = a3;
    *((_DWORD *)CacheEntry + 2) = a5;
    *(_BYTE *)CacheEntry = 1;
    *((_DWORD *)CacheEntry + 1) = a4;
  }
LABEL_14:
  v19 = 0;
LABEL_15:
  if ( v25[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v25);
  }
  return v19;
}
