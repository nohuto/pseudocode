/*
 * XREFs of __memset_query @ 0x1C0038000
 * Callers:
 *     __memset_repmovs @ 0x1C0037F80 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1C00379B0 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
