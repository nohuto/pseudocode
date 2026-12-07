/*
 * XREFs of ?_CopyExe@@YAJPEAG_KPEBG1@Z
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall _CopyExe(PWSTR psz, __int64 a2, const unsigned __int16 *a3, size_t a4)
{
  HRESULT v5; // ebx

  v5 = StringCchCopyNW(psz, 0x104uLL, a3, a4);
  if ( v5 >= 0 )
  {
    StrTrimW(psz, L" \t");
  }
  return (unsigned int)v5;
}
