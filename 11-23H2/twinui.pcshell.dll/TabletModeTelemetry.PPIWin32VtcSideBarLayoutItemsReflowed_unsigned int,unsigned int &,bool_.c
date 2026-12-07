/*
 * XREFs of ??$PPIWin32VtcSideBarLayoutItemsReflowed@IAEAI_N@TabletModeTelemetry@@SAX$$QEAIAEAI$$QEA_N@Z
 * Callers:
 *     ?_ReflowItems@PPIWin32VtcLayoutOperation@@AEAAJW4APP_LAYOUT_INSERT_LOCATION@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled@TabletModeTelemetry@@SA_NE_K@Z
 *     ?PPIWin32VtcSideBarLayoutItemsReflowed_@TabletModeTelemetry@@QEAAXHI_N@Z
 *     atexit
 */

void __fastcall TabletModeTelemetry::PPIWin32VtcSideBarLayoutItemsReflowed<unsigned int,unsigned int &,bool>(
        int *a1,
        int *a2,
        char *a3)
{
  TabletModeTelemetry *v6; // rcx
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  BOOL fPending; // [rsp+68h] [rbp+20h] BYREF

  if ( TabletModeTelemetry::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`TabletModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v8 = &`TabletModeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18098EA70;
        qword_18098EA70 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_);
        v9 = 0;
        wil::details::static_lazy<TabletModeTelemetry>::Completer::~Completer((__int64)&v8);
      }
    }
    TabletModeTelemetry::PPIWin32VtcSideBarLayoutItemsReflowed_(v6, *a1, *a2, *a3);
  }
}
