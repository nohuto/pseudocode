/*
 * XREFs of ??_GInternalFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1InternalFeedbackItem@Feedback@Internal@Windows@@UEAA@XZ
 */

HSTRING *__fastcall Windows::Internal::Feedback::InternalFeedbackItem::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::Internal::Feedback::InternalFeedbackItem::~InternalFeedbackItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
