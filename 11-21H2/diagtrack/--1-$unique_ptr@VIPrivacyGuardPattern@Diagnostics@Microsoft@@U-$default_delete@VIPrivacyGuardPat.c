/*
 * XREFs of ??1?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802746D0
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18027469C (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VIP.c)
 * Callees:
 *     ??R?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVIPrivacyGuardPattern@Diagnostics@Microsoft@@@Z @ 0x18027480C (--R-$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVIPrivacyGuardPat.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::IPrivacyGuardPattern>::operator()();
  return result;
}
