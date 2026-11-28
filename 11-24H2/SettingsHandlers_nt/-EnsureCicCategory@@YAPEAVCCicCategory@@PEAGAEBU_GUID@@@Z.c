/*
 * XREFs of ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z @ 0x1802A097C
 * Callers:
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z @ 0x1802A0ACC (-GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z @ 0x1802A0944 (-Append@CVoidStructArray@@QEAAPEAXH@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x1802A0BA0 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 */

struct CCicCategory *__fastcall EnsureCicCategory(unsigned __int16 *a1, const struct _GUID *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  int i; // r8d
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int16 *v9; // rdx
  struct _GUID v10; // xmm0

  v2 = 0LL;
  if ( !g_fInitCritSec )
  {
    InitializeCriticalSection(&g_csCicCategory);
    g_fInitCritSec = 1;
  }
  EnterCriticalSection(&g_csCicCategory);
  v5 = (_QWORD *)g_pGuidCatMap;
  if ( !g_pGuidCatMap )
  {
    v5 = operator new(0x20uLL);
    g_pGuidCatMap = (__int64)v5;
    v5[1] = 0LL;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 5) = 24;
    *v5 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  }
  for ( i = 0; i < *((_DWORD *)v5 + 4); ++i )
  {
    v4 = (_QWORD *)(v5[1] + *((_DWORD *)v5 + 5) * i);
    if ( v4 )
    {
      v7 = *v4 - *(_QWORD *)&a2->Data1;
      if ( *v4 == *(_QWORD *)&a2->Data1 )
        v7 = v4[1] - *(_QWORD *)a2->Data4;
      if ( !v7 )
      {
        v2 = (_QWORD *)v4[2];
        if ( v2 )
          goto LABEL_15;
        break;
      }
    }
  }
  v8 = CVoidStructArray::Append((CVoidStructArray *)v5, (__int64)v4, i);
  if ( v8 )
  {
    v2 = operator new(0x28uLL);
    v2[1] = 0LL;
    *((_DWORD *)v2 + 4) = 0;
    *((_DWORD *)v2 + 6) = 0;
    *((_DWORD *)v2 + 5) = 16;
    *v2 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
    *((_DWORD *)v2 + 8) = 0;
    _InterlockedIncrement((volatile signed __int32 *)&g_lCicCategoryInstanceCount);
    CCicCategory::Init((CCicCategory *)v2, v9, a2);
    v10 = *a2;
    *(_QWORD *)(v8 + 16) = v2;
    *(struct _GUID *)v8 = v10;
  }
LABEL_15:
  LeaveCriticalSection(&g_csCicCategory);
  if ( v2 )
    *((_DWORD *)v2 + 8) = 0;
  return (struct CCicCategory *)v2;
}
