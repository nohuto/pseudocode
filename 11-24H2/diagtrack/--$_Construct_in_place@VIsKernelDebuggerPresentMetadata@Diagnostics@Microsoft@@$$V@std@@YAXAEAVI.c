/*
 * XREFs of ??$_Construct_in_place@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@Z @ 0x180267234
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802675B4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18011C8B0 (-Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata,>(__int64 a1)
{
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::`vftable';
  *(_BYTE *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 8) = 13;
  Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update((Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *)a1);
}
