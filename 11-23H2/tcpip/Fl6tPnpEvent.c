/*
 * XREFs of Fl6tPnpEvent @ 0x1C00D2DD0
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C009CCAC (FlPnpEvent.c)
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C021AFE8 = 1;
  return 0LL;
}
