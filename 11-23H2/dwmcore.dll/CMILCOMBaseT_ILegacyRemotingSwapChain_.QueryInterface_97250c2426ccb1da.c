/*
 * XREFs of ?QueryInterface@?$CMILCOMBaseT@VILegacyRemotingSwapChain@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CMILCOMBaseT@VILegacyRemotingSwapChain@@@@$4PPPPPPPM@MI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VILegacyRemotingSwapChain@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMILCOMBaseT<ILegacyRemotingSwapChain>::QueryInterface(__int64 a1, _QWORD *a2, __int64 *a3)
{
  return CMILCOMBaseT<ILegacyRemotingSwapChain>::InternalQueryInterface((_QWORD *)(a1 - 32), a2, a3);
}
