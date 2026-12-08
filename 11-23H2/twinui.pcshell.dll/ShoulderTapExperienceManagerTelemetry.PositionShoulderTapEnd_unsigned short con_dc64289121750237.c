/*
 * XREFs of ??$PositionShoulderTapEnd@PEBGHAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@ShoulderTapExperienceManagerTelemetry@@SAX$$QEAPEBG$$QEAHAEAJ22222222222@Z
 * Callers:
 *     ?PositionShoulderTap@CShoulderTapExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VShoulderTapExperienceManagerTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled@ShoulderTapExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?PositionShoulderTapEnd_@ShoulderTapExperienceManagerTelemetry@@QEAAXPEBGHHHHHHHHHHHHH@Z
 *     atexit
 */

void __fastcall ShoulderTapExperienceManagerTelemetry::PositionShoulderTapEnd<unsigned short const *,int,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &>(
        const unsigned __int16 **a1,
        int *a2,
        POINT *a3,
        int *a4,
        SIZE *a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        int *a10,
        int *a11,
        int *a12,
        int *a13,
        int *a14)
{
  BOOL fPending; // [rsp+80h] [rbp-28h] BYREF
  LPVOID Context; // [rsp+88h] [rbp-20h] BYREF
  _RTL_RUN_ONCE *v20; // [rsp+90h] [rbp-18h] BYREF
  int v21; // [rsp+98h] [rbp-10h]

  if ( ShoulderTapExperienceManagerTelemetry::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(
           &`ShoulderTapExperienceManagerTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v20 = &`ShoulderTapExperienceManagerTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18098F600;
        qword_18098F600 = (__int64)&IamTraceLogging::`vftable';
        atexit(_lambda_43b277c613f9e9ea449b850c5995e33f_::_lambda_invoker_cdecl_);
        v21 = 0;
        wil::details::static_lazy<ShoulderTapExperienceManagerTelemetry>::Completer::~Completer((__int64)&v20);
      }
    }
    ShoulderTapExperienceManagerTelemetry::PositionShoulderTapEnd_(
      (ShoulderTapExperienceManagerTelemetry *)(unsigned int)a5->cx,
      *a1,
      *a2,
      a3->x,
      *a4,
      a5->cx,
      *a6,
      *a7,
      *a8,
      *a9,
      *a10,
      *a11,
      *a12,
      *a13,
      *a14);
  }
}
