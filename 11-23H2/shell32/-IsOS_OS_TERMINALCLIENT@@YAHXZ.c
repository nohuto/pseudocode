/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x1802F074C
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802F2348 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x1802F28BC (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
