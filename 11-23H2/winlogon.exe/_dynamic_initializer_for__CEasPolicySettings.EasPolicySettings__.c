/*
 * XREFs of _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__()
{
  InitializeCriticalSection(&CriticalSection);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEasPolicySettings::EasPolicySettings__);
}
