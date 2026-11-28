/*
 * XREFs of ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x180318E74
 * Callers:
 *     ShellExecCmdLineWithSite @ 0x1803197D0 (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x180319A00 (ShellExecPidl.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x1802D4874 (PathQualifyDef.c)
 */

__int64 __fastcall _QualifyWorkingDir(const WCHAR *a1, WCHAR *a2, __int64 a3, char a4, char *pszPath)
{
  __int64 v10; // rdx

  if ( (a4 & 1) == 0 && a3
    || UrlIsW(a2, URLIS_URL)
    || (a4 & 0x20) != 0 && a3 && a1 && !StrChrW(a1, 0x5Cu) && !StrChrW(a1, 0x3Au) )
  {
    return 0LL;
  }
  StringCchCopyW(pszPath, 260LL, (char *)a2);
  PathQualifyDef(pszPath, v10, 0LL, 1);
  PathRemoveFileSpecW((LPWSTR)pszPath);
  return 1LL;
}
