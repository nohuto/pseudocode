/*
 * XREFs of BaseIsAppcompatInfrastructureDisabled @ 0x180089FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 BaseIsAppcompatInfrastructureDisabled()
{
  if ( (unsigned __int8)sub_1800B2AA8() )
    return BaseIsAppcompatInfrastructureDisabledWorker();
  else
    return 1LL;
}
