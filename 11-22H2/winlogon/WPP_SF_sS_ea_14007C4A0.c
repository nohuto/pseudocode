/*
 * XREFs of WPP_SF_sS @ 0x14007C4A0
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007C054 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rdx

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_BYTE *)(a4 + v5) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
}
