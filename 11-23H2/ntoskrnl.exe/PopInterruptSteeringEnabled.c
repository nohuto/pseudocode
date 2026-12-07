/*
 * XREFs of PopInterruptSteeringEnabled
 * Callers:
 *     PpmCheckReInit
 * Callees:
 *     <none>
 */

bool PopInterruptSteeringEnabled()
{
  bool result; // al

  result = 0;
  if ( !PpmIntSteerDisabled )
  {
    return KiIntSteerEnabled != 0;
  }
  return result;
}
