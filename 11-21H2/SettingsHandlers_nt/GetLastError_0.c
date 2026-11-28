/*
 * XREFs of GetLastError_0 @ 0x1800102FB
 * Callers:
 *     ?throw_last_error@winrt@@YAXXZ @ 0x18012FB54 (-throw_last_error@winrt@@YAXXZ.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022EB78 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x18022F6DC (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
