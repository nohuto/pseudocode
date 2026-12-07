/*
 * XREFs of ??_EPublicShellFeedbackBroker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PublicShellFeedbackBroker@@UEAA@XZ
 */

PublicShellFeedbackBroker *__fastcall PublicShellFeedbackBroker::`vector deleting destructor'(
        PublicShellFeedbackBroker *this,
        char a2)
{
  PublicShellFeedbackBroker::~PublicShellFeedbackBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
