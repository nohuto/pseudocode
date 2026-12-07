/*
 * XREFs of HvlMarkHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     HvlpMarkHvlPagesForHibernation
 *     HvlpMarkHypervisorPagesForHibernation
 */

void HvlMarkHiberPhase()
{
  if ( (HvlpFlags & 2) != 0 && !VslVsmEnabled )
  {
    HvlpMarkHypervisorPagesForHibernation();
  }
  if ( HvlHypervisorConnected )
  {
    HvlpMarkHvlPagesForHibernation();
  }
}
