/*
 * XREFs of CiSchedulerTerminate
 * Callers:
 *     CsTerminate
 * Callees:
 *     CiSchedulerPoke
 */

BOOLEAN CiSchedulerTerminate()
{
  BOOLEAN result; // al

  if ( CiSchedulerThread )
  {
    ObfReferenceObject(CiSchedulerThread);
    CiSchedulerPoke(8u);
    CiSchedulerPoke(0);
    KeWaitForSingleObject(CiSchedulerThread, Executive, 0, 0, 0LL);
    result = ObfDereferenceObject(CiSchedulerThread);
    CiSchedulerThread = 0LL;
  }
  if ( CiSchedulerTimer )
  {
    return ExDeleteTimer((PEX_TIMER)CiSchedulerTimer, 1u, 0, 0LL);
  }
  return result;
}
