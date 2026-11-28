/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800147F8
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180013F48 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002D294 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18002D70C (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180119EC8 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012CF44 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z @ 0x180014770 (--$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_Win32(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Win32<2>((__int64)this, (int)a2, a3, (__int64)a4, v4, retaddr, v5);
}
