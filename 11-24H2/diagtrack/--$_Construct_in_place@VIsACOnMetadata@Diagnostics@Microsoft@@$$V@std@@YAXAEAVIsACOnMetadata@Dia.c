/*
 * XREFs of ??$_Construct_in_place@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsACOnMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671E0
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802675B4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::IsACOnMetadata,>(__int64 a1)
{
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IsACOnMetadata::`vftable';
  *(_BYTE *)(a1 + 16) = 127;
  *(_DWORD *)(a1 + 8) = 13;
  Microsoft::Diagnostics::IsACOnMetadata::Update((Microsoft::Diagnostics::IsACOnMetadata *)a1);
}
