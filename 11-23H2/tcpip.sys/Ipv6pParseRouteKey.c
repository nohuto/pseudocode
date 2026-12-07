/*
 * XREFs of Ipv6pParseRouteKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pParseRouteKey(__int64 a1, unsigned __int16 a2, _QWORD *a3, char *a4, _QWORD *a5, char *a6)
{
  char result; // al
  char v7; // cl

  if ( a3 )
  {
    *a3 = a1;
  }
  if ( a5 )
  {
    *a5 = a1 + 16;
  }
  result = 0x80;
  v7 = a2;
  if ( a2 > 0x80u )
  {
    v7 = 0x80;
  }
  if ( a6 )
  {
    result = a2 > 0x80u ? a2 + 0x80 : 0;
    *a6 = result;
  }
  if ( a4 )
  {
    *a4 = v7;
  }
  return result;
}
