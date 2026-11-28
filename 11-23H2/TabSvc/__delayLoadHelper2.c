/*
 * XREFs of __delayLoadHelper2 @ 0x18002F900
 * Callers:
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x180010BD0 (__tailMerge_ext_ms_win_session_winsta_l1_1_0_dll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(
           &_ImageBase,
           a1,
           _pfnDefaultDliFailureHook2,
           DelayLoadFailureHook,
           a2,
           _ResolveDelayLoadedAPIFlags);
}
