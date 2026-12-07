/*
 * XREFs of _dynamic_initializer_for__s_streamHandleTable__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__s_streamHandleTable__()
{
  Seed = (unsigned int)EncodePointer(&Seed);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_streamHandleTable__);
}
