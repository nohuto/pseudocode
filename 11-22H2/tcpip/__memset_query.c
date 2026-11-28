/*
 * XREFs of __memset_query @ 0x1C00D45C0
 * Callers:
 *     __memset_repmovs @ 0x1C00D4540 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1C00D3E70 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
