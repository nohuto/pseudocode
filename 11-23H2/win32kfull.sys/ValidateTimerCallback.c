/*
 * XREFs of ValidateTimerCallback
 * Callers:
 *     NtUserValidateTimerCallback
 *     xxxDispatchMessage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ValidateTimerCallback(__int64 a1)
{
  return *(_DWORD *)(a1 + 640) <= 0x501u
      && (*(_DWORD *)(a1 + 656) & 0x1000000) != 0
      && (*(_DWORD *)(a1 + 496) & 0xC) == 0
      && PsGetProcessId(**(PEPROCESS **)(a1 + 432)) != (HANDLE)gpidLogon;
}
