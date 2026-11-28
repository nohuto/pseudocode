/*
 * XREFs of ??$_Construct_in_place@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@Z @ 0x180267210
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802675B4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::IsEscalationInProgressMetadata,>(__int64 a1)
{
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IsEscalationInProgressMetadata::`vftable';
  *(_BYTE *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 8) = 13;
  Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update((Microsoft::Diagnostics::IsEscalationInProgressMetadata *)a1);
}
