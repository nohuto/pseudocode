/*
 * XREFs of ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180586F40
 * Callers:
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x180587B30 (-InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009ADA0 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall GetBitmapForCachedStockIcon(enum SHSTOCKICONID a1, const struct tagSIZE *a2, HBITMAP *a3)
{
  __int64 result; // rax
  unsigned int CachedImageIndexW; // eax
  __int64 v7; // r8
  struct _SHSTOCKICONINFO v8; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  memset_0(&v8.cbSize + 1, 0, 0x21CuLL);
  v8.cbSize = 544;
  result = GetShellIconLocation(0, &v8);
  if ( (int)result >= 0 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(v8.szPath, v8.iIcon, 0);
    if ( CachedImageIndexW == -1 )
      return 2147500037LL;
    else
      return CreateBitmapFromIcon(0LL, CachedImageIndexW, v7, a2, a3);
  }
  return result;
}
