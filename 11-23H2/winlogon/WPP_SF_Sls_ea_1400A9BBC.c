/*
 * XREFs of WPP_SF_Sls @ 0x1400A9BBC
 * Callers:
 *     NotifyLoadConfiguration @ 0x140017D60 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rax

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)(a4 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
}
