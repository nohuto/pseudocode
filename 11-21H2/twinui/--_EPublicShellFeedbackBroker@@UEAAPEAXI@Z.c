/*
 * XREFs of ??_EPublicShellFeedbackBroker@@UEAAPEAXI@Z @ 0x180248580
 * Callers:
 *     <none>
 * Callees:
 *     ??1PublicShellFeedbackBroker@@UEAA@XZ @ 0x1802484D0 (--1PublicShellFeedbackBroker@@UEAA@XZ.c)
 */

PublicShellFeedbackBroker *__fastcall PublicShellFeedbackBroker::`vector deleting destructor'(
        PublicShellFeedbackBroker *this,
        char a2)
{
  PublicShellFeedbackBroker::~PublicShellFeedbackBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
