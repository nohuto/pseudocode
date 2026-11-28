/*
 * XREFs of _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__ @ 0x140001EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__()
{
  InitializeCriticalSection(&CriticalSection);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEasPolicySettings::EasPolicySettings__);
}
