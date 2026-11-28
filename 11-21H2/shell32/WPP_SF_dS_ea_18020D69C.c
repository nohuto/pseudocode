/*
 * XREFs of WPP_SF_dS @ 0x18020D69C
 * Callers:
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1801FC790 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_dS(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v7; // [rsp+50h] [rbp-18h] BYREF

  v7 = a4;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, 62LL, &v7);
}
