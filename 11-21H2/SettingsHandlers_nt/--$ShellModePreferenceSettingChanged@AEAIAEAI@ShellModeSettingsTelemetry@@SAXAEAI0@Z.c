/*
 * XREFs of ??$ShellModePreferenceSettingChanged@AEAIAEAI@ShellModeSettingsTelemetry@@SAXAEAI0@Z @ 0x180098CBC
 * Callers:
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009A810 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180099158 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x18009ADF4 (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 */

void __fastcall ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged<unsigned int &,unsigned int &>(
        unsigned int *a1,
        unsigned int *a2)
{
  _DWORD *v4; // rcx
  ShellModeSettingsTelemetry *v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v6 = &`ShellModeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180348798;
    qword_180348798 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
    v7 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(&v6);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v6 = &`ShellModeSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180348798;
        qword_180348798 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
        atexit(_lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(&v6);
      }
    }
    ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged_(v5, *a1, *a2);
  }
}
