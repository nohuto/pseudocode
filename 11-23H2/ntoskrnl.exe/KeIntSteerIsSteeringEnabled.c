/*
 * XREFs of KeIntSteerIsSteeringEnabled
 * Callers:
 *     ExpQueryInterruptSteeringInformation
 * Callees:
 *     <none>
 */

char KeIntSteerIsSteeringEnabled()
{
  return KiIntSteerEnabled;
}
