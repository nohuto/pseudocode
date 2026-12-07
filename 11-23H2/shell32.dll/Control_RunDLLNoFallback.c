/*
 * XREFs of Control_RunDLLNoFallback
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z
 */

__int64 __fastcall Control_RunDLLNoFallback(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  return CPL_SwitchToOrLaunch(a1, a2, a3, a4, 3, 0LL, 0LL, 0LL);
}
