/*
 * XREFs of ??$_Construct_in_place@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671BC
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802675B4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::AppIdMetadata *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::AppIdMetadata,>(
        Microsoft::Diagnostics::AppIdMetadata *this)
{
  return Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata(this);
}
