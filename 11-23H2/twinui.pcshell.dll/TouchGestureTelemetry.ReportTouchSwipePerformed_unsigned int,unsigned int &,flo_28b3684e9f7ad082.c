/*
 * XREFs of ??$ReportTouchSwipePerformed@IAEAIAEBMAEBM_NU?$com_ptr@UIServiceProvider@@@winrt@@@TouchGestureTelemetry@@SAX$$QEAIAEAIAEBM2$$QEA_N$$QEAU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 * Callers:
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VTouchGestureTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled@TouchGestureTelemetry@@SA_NE_K@Z
 *     ?ReportTouchSwipePerformed_@TouchGestureTelemetry@@QEAAXIIMM_NU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 *     atexit
 */

char __fastcall TouchGestureTelemetry::ReportTouchSwipePerformed<unsigned int,unsigned int &,float const &,float const &,bool,winrt::com_ptr<IServiceProvider>>(
        unsigned int *a1,
        int *a2,
        float *a3,
        float *a4,
        char *a5,
        __int64 *a6)
{
  char result; // al
  __int64 v11; // rcx
  BOOL fPending; // [rsp+40h] [rbp-38h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v15; // [rsp+58h] [rbp-20h] BYREF
  int v16; // [rsp+60h] [rbp-18h]

  result = TouchGestureTelemetry::IsEnabled((char)a1);
  if ( result )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`TouchGestureTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v15 = &`TouchGestureTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18098FEB0;
        qword_18098FEB0 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_c1686dbf6f369f9bd2670974c78803b0_::_lambda_invoker_cdecl_);
        v16 = 0;
        wil::details::static_lazy<TouchGestureTelemetry>::Completer::~Completer((__int64)&v15);
      }
    }
    v11 = *a6;
    *a6 = 0LL;
    v14 = v11;
    LOBYTE(v11) = *a5;
    return TouchGestureTelemetry::ReportTouchSwipePerformed_(v11, *a1, *a2, *a3, *a4, *a5, &v14);
  }
  return result;
}
