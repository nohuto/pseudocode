/*
 * XREFs of VfMajorInit
 * Callers:
 *     ViIovPluginUnload
 * Callees:
 *     memset
 */

void *VfMajorInit()
{
  return memset(&ViMajorVerifierRoutines, 0, 0xB40uLL);
}
