/*
 * XREFs of ??$_Construct_in_place@VIdleDetectorMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIdleDetectorMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671D4
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802675B4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::IdleDetectorMetadata,>(
        Microsoft::Diagnostics::IdleDetectorMetadata *a1)
{
  return Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata(a1);
}
