/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800D0B98
 * Callers:
 *     IconCacheFlush @ 0x1800D0948 (IconCacheFlush.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800D0C44 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18031E6D4 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18031EEB4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 */

__int64 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  HDSA *v1; // rsi
  unsigned int v2; // ebx
  int v3; // ebp
  int v4; // edi
  int *v5; // rax
  int v6; // r15d
  int i; // r14d
  bool v8; // zf
  int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  signed int v14; // edi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // edx
  int v19; // r9d

  v1 = (HDSA *)g_pIconCache;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = (int *)*((_QWORD *)g_pIconCache + 5);
  if ( v5 )
  {
    v6 = *v5;
    for ( i = 0; i < v6; v4 = v9 )
    {
      v8 = (*(_BYTE *)DSA_GetItemPtr(v1[5], i) & 3) == 0;
      v9 = v4 + 1;
      if ( v8 )
        v9 = v4;
      ++i;
    }
  }
  if ( v4 > *(_DWORD *)Global_WindowsStorage_MaxIcons(this) )
  {
    v3 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, v4);
    v12 = (unsigned int)(7 * *(_DWORD *)Global_WindowsStorage_MaxIcons(v11));
    if ( v4 - v3 > (int)v12 / 10 )
      v3 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, v4 - v3 - (int)v12 / 10);
    if ( v4 - v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons(v12) )
    {
      v14 = 0;
      v15 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons(v13);
        v17 = Global_WindowsStorage_Untyped_rgshil(v16);
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v18, *(struct IImageList2 **)(v15 + v17), v19, v14++);
        v15 += 8LL;
      }
      while ( v14 < 6 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, (struct CNonFileTable *)(v1 + 1));
  CIconCache::AgeTable((CIconCache *)v1, (struct CNonFileTable *)(v1 + 3));
  LOBYTE(v2) = v3 > 0;
  return v2;
}
