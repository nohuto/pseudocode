/*
 * XREFs of ?GetStockApplicationIconWithStamp@@YAHI@Z
 * Callers:
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_GetCachedImageIndexW
 */

__int64 __fastcall GetStockApplicationIconWithStamp(UINT uIconFlags)
{
  unsigned int v2; // ebx
  struct _SHSTOCKICONINFO v4; // [rsp+20h] [rbp-238h] BYREF

  v2 = -1;
  memset_0(&v4.cbSize + 1, 0, 0x21CuLL);
  v4.cbSize = 544;
  if ( (int)GetShellIconLocation(2u, &v4) >= 0 )
  {
    return (unsigned int)Shell_GetCachedImageIndexW(v4.szPath, v4.iIcon, uIconFlags);
  }
  return v2;
}
