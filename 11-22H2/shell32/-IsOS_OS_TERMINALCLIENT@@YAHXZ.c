/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x1802F0F3C
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802F2B38 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x1802F30AC (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
