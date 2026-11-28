/*
 * XREFs of WPP_SF_sss @ 0x140042124
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sss(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  v6 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(a6 + v8) );
  }
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(a5 + v9) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_BYTE *)(a4 + v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
}
