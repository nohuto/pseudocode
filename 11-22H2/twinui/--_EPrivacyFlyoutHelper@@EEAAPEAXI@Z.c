/*
 * XREFs of ??_EPrivacyFlyoutHelper@@EEAAPEAXI@Z @ 0x180076B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ @ 0x180076B90 (--1PrivacyFlyoutHelper@@EEAA@XZ.c)
 */

PrivacyFlyoutHelper *__fastcall PrivacyFlyoutHelper::`vector deleting destructor'(PrivacyFlyoutHelper *this, char a2)
{
  PrivacyFlyoutHelper::~PrivacyFlyoutHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
