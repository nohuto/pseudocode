/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z
 *     ?_DefaultVisualEffects@@YAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
