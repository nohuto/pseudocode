/*
 * XREFs of ??$PendingActivation@AEBQEAUHWND__@@@IamTraceLogging@@SAXAEBQEAUHWND__@@@Z
 * Callers:
 *     _lambda_bb299bb733d931796faa9380238be063_::operator()
 * Callees:
 *     ??1Completer@?$static_lazy@VIamTraceLogging@@@details@wil@@QEAA@XZ
 *     ?IsEnabled@IamTraceLogging@@SA_NE_K@Z
 *     ?PendingActivation_@IamTraceLogging@@QEAAXPEAUHWND__@@@Z
 *     atexit
 */

void __fastcall IamTraceLogging::PendingActivation<HWND__ * const &>(_RTL_RUN_ONCE **a1)
{
  IamTraceLogging *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  if ( IamTraceLogging::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`IamTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v3 = &`IamTraceLogging::Instance'::`2'::wrapper;
        Context = &qword_18098DA78;
        qword_18098DA78 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_119a121fb38785c27806b92be2d82d86_::_lambda_invoker_cdecl_);
        v4 = 0;
        wil::details::static_lazy<IamTraceLogging>::Completer::~Completer(&v3);
      }
    }
    IamTraceLogging::PendingActivation_(v2, *a1);
  }
}
