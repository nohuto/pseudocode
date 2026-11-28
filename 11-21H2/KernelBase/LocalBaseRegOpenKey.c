/*
 * XREFs of LocalBaseRegOpenKey @ 0x180047A10
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180043FF0 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 * Callees:
 *     BaseRegOpenKeyInternal @ 0x1800C4304 (BaseRegOpenKeyInternal.c)
 */

__int64 LocalBaseRegOpenKey()
{
  return BaseRegOpenKeyInternal();
}
