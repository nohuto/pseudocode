/*
 * XREFs of ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions
 * Callees:
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z
 *     ?_PathExeExists@@YAJPEAG@Z
 *     ?_PathGuessNextBestArgs@@YAPEAGPEBG@Z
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
  __int64 v11; // rdx
  __int64 result; // rax

  v9 = *a6;
  while ( 1 )
  {
    BestArgs = _PathGuessNextBestArgs(v9);
    v9 = BestArgs;
    if ( !BestArgs )
    {
      break;
    }
    a3 = _CopyExe(a4, v11, a1, BestArgs - a1);
    if ( a3 >= 0 )
    {
      a3 = _PathExeExists(a4);
      break;
    }
LABEL_7:
    if ( !*v9 )
    {
      goto LABEL_8;
    }
  }
  if ( a3 < 0 && v9 )
  {
    goto LABEL_7;
  }
LABEL_8:
  result = (unsigned int)a3;
  *a6 = v9;
  return result;
}
