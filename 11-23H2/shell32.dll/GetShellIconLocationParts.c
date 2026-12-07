/*
 * XREFs of ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z
 * Callers:
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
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
