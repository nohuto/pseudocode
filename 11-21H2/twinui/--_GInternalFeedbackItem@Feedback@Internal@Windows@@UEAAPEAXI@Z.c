/*
 * XREFs of ??_GInternalFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x1802417D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InternalFeedbackItem@Feedback@Internal@Windows@@UEAA@XZ @ 0x1800E7256 (--1InternalFeedbackItem@Feedback@Internal@Windows@@UEAA@XZ.c)
 */

HSTRING *__fastcall Windows::Internal::Feedback::InternalFeedbackItem::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::Internal::Feedback::InternalFeedbackItem::~InternalFeedbackItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
