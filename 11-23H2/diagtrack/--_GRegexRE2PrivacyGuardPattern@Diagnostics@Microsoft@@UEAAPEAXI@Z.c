/*
 * XREFs of ??_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B4EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B4E28 (--1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::`scalar deleting destructor'(
        char **this,
        char a2)
{
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::~RegexRE2PrivacyGuardPattern(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
