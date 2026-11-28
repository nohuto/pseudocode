/*
 * XREFs of ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGHPEAH@Z @ 0x180326974
 * Callers:
 *     ?_OnDisplayError@CInputLimiterNetAddr@@IEAAJXZ @ 0x1803269B0 (-_OnDisplayError@CInputLimiterNetAddr@@IEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

__int64 __fastcall HRLoadString(HINSTANCE a1, UINT a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !LoadStringW(g_hinst, a2, a3, 256) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
