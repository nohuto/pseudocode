/*
 * XREFs of ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x180274934
 * Callers:
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1800256C8 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180092F04 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall GetStockApplicationIconWithStamp(UINT uIconFlags)
{
  unsigned int v2; // ebx
  struct _SHSTOCKICONINFO v4; // [rsp+20h] [rbp-238h] BYREF

  v2 = -1;
  memset_0(&v4.cbSize + 1, 0, 0x21CuLL);
  v4.cbSize = 544;
  if ( (int)GetShellIconLocation(2u, &v4) >= 0 )
    return (unsigned int)Shell_GetCachedImageIndexW(v4.szPath, v4.iIcon, uIconFlags);
  return v2;
}
