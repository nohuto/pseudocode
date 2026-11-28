/*
 * XREFs of ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x180018224
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800787E0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1800182BC (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x180018334 (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     ?_PathGuessNextBestArgs@@YAPEAGPEBG@Z @ 0x18001837C (-_PathGuessNextBestArgs@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall _EvaluateUnquotedSpaces(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        const unsigned __int16 **a6)
{
  const WCHAR *v9; // rdi
  unsigned __int16 *BestArgs; // rax
  unsigned __int64 v11; // rdx
  __int64 result; // rax

  v9 = *a6;
  while ( 1 )
  {
    BestArgs = _PathGuessNextBestArgs(v9);
    v9 = BestArgs;
    if ( !BestArgs )
      break;
    a3 = _CopyExe(a4, v11, a1, BestArgs - a1);
    if ( a3 >= 0 )
    {
      a3 = _PathExeExists(a4);
      break;
    }
LABEL_7:
    if ( !*v9 )
      goto LABEL_6;
  }
  if ( a3 < 0 && v9 )
    goto LABEL_7;
LABEL_6:
  result = (unsigned int)a3;
  *a6 = v9;
  return result;
}
