/*
 * XREFs of ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ @ 0x180414A7C
 * Callers:
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x180414A08 (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::_SetCacheName(CLocalCopyHelper *this, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int16 **v4; // r14
  int v5; // esi
  BOOL IsW; // eax
  const WCHAR *v7; // rcx
  LPWSTR ExtensionW; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(*((_QWORD *)this + 5) + 2 * v2) );
  v4 = (unsigned __int16 **)((char *)this + 48);
  v5 = _AllocStringWorker<CTLocalAllocPolicy>(
         (__int64)this,
         a2,
         (char *)L"temp:",
         v2 + 6,
         1LL,
         (STRSAFE_LPWSTR *)this + 6);
  if ( v5 >= 0 )
  {
    StringCchCatW(*v4, v2 + 6, *((char **)this + 5));
    IsW = UrlIsW(*((PCWSTR *)this + 5), URLIS_URL);
    v7 = (const WCHAR *)*((_QWORD *)this + 5);
    if ( IsW )
      v7 = StrRChrW(v7, 0LL, 0x2Fu);
    if ( v7 )
    {
      ExtensionW = PathFindExtensionW(v7);
      *((_QWORD *)this + 7) = ExtensionW;
      if ( *ExtensionW )
        *((_QWORD *)this + 7) = ExtensionW + 1;
    }
  }
  return (unsigned int)v5;
}
