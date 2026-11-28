/*
 * XREFs of GetLastError_0 @ 0x18000D920
 * Callers:
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180115EB4 (-throw_last_error@winrt@@YAXXZ.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802587BC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetHResultFromLastError@Common@@YAJXZ @ 0x18025931C (-GetHResultFromLastError@Common@@YAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
