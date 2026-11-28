/*
 * XREFs of __memset_query @ 0x1C0022E00
 * Callers:
 *     __memset_repmovs @ 0x1C0022D80 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1C0022810 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
