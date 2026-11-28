/*
 * XREFs of _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedback::StringFeedbackItem_____lambda_28acb87489551a820b16ad4caa530280____::_1_::dtor$0 @ 0x18025F39B
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014C21C (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedback::StringFeedbackItem_____lambda_28acb87489551a820b16ad4caa530280____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_(*(_lambda_28acb87489551a820b16ad4caa530280_ **)(a2 + 64));
  }
}
