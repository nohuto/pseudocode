/*
 * XREFs of PopFastS4Check
 * Callers:
 *     PopActionRetrieveInitialState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

bool PopFastS4Check()
{
  return !byte_140C3D8BC && dword_140C3D120 == 4 && byte_140C3D1D9 == 1 && byte_140C3D1D0 == 1 && byte_140C3D1DE == 2;
}
