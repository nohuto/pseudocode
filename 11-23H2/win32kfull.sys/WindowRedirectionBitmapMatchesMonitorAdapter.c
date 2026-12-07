/*
 * XREFs of WindowRedirectionBitmapMatchesMonitorAdapter
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     GetWindowMonitorAdapterLuid
 *     GreGetDxSharedSurface
 */

__int64 __fastcall WindowRedirectionBitmapMatchesMonitorAdapter(Gre::Base **a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-10h] BYREF
  __int64 v5; // [rsp+38h] [rbp-8h] BYREF
  __int64 v6; // [rsp+60h] [rbp+20h] BYREF
  int v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  LODWORD(v6) = 0;
  v2 = 1;
  if ( (int)GreGetDxSharedSurface(*a1, &v4, &v8, &v7, &v6, &v5) >= 0
    && v4
    && (unsigned int)GetWindowMonitorAdapterLuid((__int64)a1, (__int64)&v9) )
  {
    return v9 == v8;
  }
  return v2;
}
