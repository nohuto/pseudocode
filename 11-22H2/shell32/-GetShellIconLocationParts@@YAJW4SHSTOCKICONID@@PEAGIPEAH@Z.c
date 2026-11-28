/*
 * XREFs of ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x1801AA3B2
 * Callers:
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x1801AF93A (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x18032A514 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180442530 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1805B1BC0 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800956F8 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall GetShellIconLocationParts(unsigned int a1, char *a2, unsigned int a3, int *a4)
{
  __int64 result; // rax
  struct _SHSTOCKICONINFO v9; // [rsp+20h] [rbp-258h] BYREF

  memset_0(&v9, 0, sizeof(v9));
  result = GetShellIconLocation(a1, &v9);
  if ( (int)result >= 0 )
  {
    *a4 = v9.iIcon;
    return StringCchCopyW(a2, a3, (char *)v9.szPath);
  }
  return result;
}
