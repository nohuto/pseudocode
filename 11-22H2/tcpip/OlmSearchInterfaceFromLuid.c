/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1C014479C
 * Callers:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C01446B0 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01447C4 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall OlmSearchInterfaceFromLuid(__int64 a1)
{
  __int64 *result; // rax

  for ( result = (__int64 *)InterfaceList; result != &InterfaceList; result = (__int64 *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
