/*
 * XREFs of ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801D5DFC
 * Callers:
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x1801DBAAC (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x1801DC604 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VMe.c)
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1801DC77C (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1801DC848 (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$0 @ 0x18035B5A6 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$1 @ 0x18035B5C5 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$1.c)
 *     __lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator()_::_1_::dtor$0 @ 0x18035B732 (__lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Ref_count_base::_Decref(*(__int64 (__fastcall ****)())(a1 + 8));
}
