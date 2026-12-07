/*
 * XREFs of KeSetSystemAffinityThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetSystemAffinityThreadEx
 */

void __stdcall KeSetSystemAffinityThread(KAFFINITY Affinity)
{
  KeSetSystemAffinityThreadEx(Affinity);
}
