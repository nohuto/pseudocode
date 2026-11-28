/*
 * XREFs of ??$_Construct_in_place@UWatsonCrashRequest@Diagnostics@Microsoft@@$$V@std@@YAXAEAUWatsonCrashRequest@Diagnostics@Microsoft@@@Z @ 0x18025BDF8
 * Callers:
 *     ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025D9AC (-RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::WatsonCrashRequest,>(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 40) = -1LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
