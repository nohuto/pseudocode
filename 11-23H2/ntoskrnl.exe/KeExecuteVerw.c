/*
 * XREFs of KeExecuteVerw
 * Callers:
 *     PoIdle
 *     PpmIdleDefaultExecute
 * Callees:
 *     <none>
 */

void KeExecuteVerw()
{
  __asm { verw    word ptr gs:0A02Ah }
}
