/*
 * XREFs of ?_Future_error_map@std@@YAPEBDH@Z @ 0x18015D300
 * Callers:
 *     ?message@_Future_error_category2@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18015DCE0 (-message@_Future_error_category2@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?what@future_error@std@@UEBAPEBDXZ @ 0x18015E160 (-what@future_error@std@@UEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

const char *__fastcall std::_Future_error_map(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return "broken promise";
  v2 = v1 - 1;
  if ( !v2 )
    return "future already retrieved";
  v3 = v2 - 1;
  if ( !v3 )
    return "promise already satisfied";
  if ( v3 == 1 )
    return "no state";
  return 0LL;
}
