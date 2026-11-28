/*
 * XREFs of ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x1803184E0
 * Callers:
 *     ?_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z @ 0x1803185A0 (-_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x1802D46D4 (PathQualifyDef.c)
 */

_BOOL8 __fastcall _CopyCommand(char *a1, char *a2, char *a3)
{
  BOOL v6; // edi
  __int64 v7; // rdx

  v6 = 1;
  if ( *(_WORD *)a1 == 34 )
    goto LABEL_7;
  if ( UrlIsW((PCWSTR)a1, URLIS_URL) || !StrChrW((PCWSTR)a1, 0x20u) )
  {
    v6 = 0;
LABEL_7:
    StringCchCopyW(a3, 260LL, a1);
    return v6;
  }
  StringCchCopyW(a3, 260LL, a1);
  PathQualifyDef(a3, v7, a2, 0);
  v6 = PathFileExistsAndAttributesW(a3, 0LL) == 0;
  if ( v6 )
    goto LABEL_7;
  return v6;
}
