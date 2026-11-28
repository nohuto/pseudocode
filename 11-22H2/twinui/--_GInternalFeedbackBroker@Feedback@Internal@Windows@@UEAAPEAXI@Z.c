/*
 * XREFs of ??_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x1802583C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x1802580D4 (--1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::Feedback::InternalFeedbackBroker *__fastcall Windows::Internal::Feedback::InternalFeedbackBroker::`scalar deleting destructor'(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        char a2)
{
  Windows::Internal::Feedback::InternalFeedbackBroker::~InternalFeedbackBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
