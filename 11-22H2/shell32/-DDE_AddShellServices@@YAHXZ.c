/*
 * XREFs of ?DDE_AddShellServices@@YAHXZ @ 0x1800DD1C8
 * Callers:
 *     ?InitialiseDDE@@YAXXZ @ 0x1800DD004 (-InitialiseDDE@@YAXXZ.c)
 * Callees:
 *     <none>
 */

HDDEDATA DDE_AddShellServices(void)
{
  HDDEDATA result; // rax
  unsigned int v1; // ebx

  result = DdeNameService(g_dwDDEInst, g_hszService, 0LL, 1u);
  v1 = 0;
  if ( result )
  {
    LOBYTE(v1) = DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 1u) != 0LL;
    return (HDDEDATA)v1;
  }
  return result;
}
