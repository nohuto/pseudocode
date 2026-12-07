/*
 * XREFs of CiSystemTerminate
 * Callers:
 *     CiSystemInitialize
 * Callees:
 *     CiFreeMemory
 */

void CiSystemTerminate()
{
  if ( CiLastIdleStats )
  {
    CiFreeMemory((void *)CiLastIdleStats);
    CiLastIdleStats = 0LL;
  }
}
