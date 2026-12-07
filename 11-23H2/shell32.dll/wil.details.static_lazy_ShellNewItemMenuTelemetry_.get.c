/*
 * XREFs of ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z
 * Callers:
 *     ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`ShellNewItemMenuTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &`ShellNewItemMenuTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_180829500;
    qword_180829500 = (__int64)&ExtractIconTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
