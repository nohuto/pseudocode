/*
 * XREFs of ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180327008
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x18004D4C4 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     SHAddIconsToCache @ 0x18000D31C (SHAddIconsToCache.c)
 *     LookupBackIconIndex @ 0x18000D98C (LookupBackIconIndex.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetImageIndex(CFSIconOverlayManager *this, const struct FSIconOverlay *a2)
{
  char *v2; // rdi
  __int64 result; // rax
  int v5; // eax
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = (char *)a2 + 40;
  result = LookupBackIconIndex((unsigned __int16 *)a2 + 20, *((_DWORD *)a2 + 6), 2u);
  if ( (_DWORD)result == -1 )
  {
    v7 = 0LL;
    v9 = 0LL;
    v5 = *((_DWORD *)a2 + 6);
    v8 = 0LL;
    DWORD2(v7) = v5;
    v6 = 0LL;
    *(_QWORD *)&v7 = v2;
    LODWORD(v8) = 2;
    return SHAddIconsToCache((__int64)&v6);
  }
  return result;
}
