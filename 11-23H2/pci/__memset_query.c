/*
 * XREFs of __memset_query @ 0x1C000E740
 * Callers:
 *     __memset_repmovs @ 0x1C000E6C0 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1C000D870 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
