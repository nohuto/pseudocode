/*
 * XREFs of ??R?$hash@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@QEBA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800D65B4
 * Callers:
 *     ?ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022F984 (-ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18022FE78 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::hash<std::wstring_view>::operator()(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rax

  v2 = a2[1];
  v3 = 0xCBF29CE484222325uLL;
  v4 = *a2;
  v5 = 0LL;
  v6 = 2 * v2;
  if ( v6 )
  {
    do
    {
      v7 = *(unsigned __int8 *)(v4 + v5++);
      v3 = 0x100000001B3LL * (v7 ^ v3);
    }
    while ( v5 < v6 );
  }
  return v3;
}
