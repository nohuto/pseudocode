/*
 * XREFs of ?DDE_AddShellServices@@YAHXZ
 * Callers:
 *     ?InitialiseDDE@@YAXXZ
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
