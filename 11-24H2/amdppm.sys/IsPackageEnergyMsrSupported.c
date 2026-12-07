/*
 * XREFs of IsPackageEnergyMsrSupported
 * Callers:
 *     InitDriver
 * Callees:
 *     <none>
 */

char IsPackageEnergyMsrSupported()
{
  __readmsr(0xC0010299);
  __readmsr(0xC001029B);
  return 1;
}
