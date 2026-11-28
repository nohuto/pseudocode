/*
 * XREFs of ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B4D08
 * Callers:
 *     ?SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AEA40 (-SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x1802B4D3C (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 *     ??0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B5680 (--0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

Microsoft::Diagnostics::IPrivacyGuardPattern *__fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  std::wstring::wstring((__int64)this + 8, (void **)&off_180381A20);
  return this;
}
