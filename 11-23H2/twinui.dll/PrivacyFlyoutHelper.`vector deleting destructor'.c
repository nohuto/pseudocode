/*
 * XREFs of ??_EPrivacyFlyoutHelper@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ
 */

PrivacyFlyoutHelper *__fastcall PrivacyFlyoutHelper::`vector deleting destructor'(PrivacyFlyoutHelper *this, char a2)
{
  PrivacyFlyoutHelper::~PrivacyFlyoutHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
