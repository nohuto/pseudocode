/*
 * XREFs of ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z @ 0x180546668
 * Callers:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180014E88 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z @ 0x180547F28 (-IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z.c)
 *     ?ShellNewItemExtAndProgId_@ShellNewItemMenuTelemetry@@QEAAX_NPEBG1J@Z @ 0x1805481D4 (-ShellNewItemExtAndProgId_@ShellNewItemMenuTelemetry@@QEAAX_NPEBG1J@Z.c)
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z @ 0x18054A600 (-get@-$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@.c)
 */

void __fastcall ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId<int &,unsigned short const * &,unsigned short (&)[64],long &>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 *a3,
        int *a4)
{
  __int64 v8; // rcx
  ShellNewItemMenuTelemetry *v9; // rcx

  if ( ShellNewItemMenuTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
      v8,
      _lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
    ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId_(v9, *a1 != 0, *a2, a3, *a4);
  }
}
