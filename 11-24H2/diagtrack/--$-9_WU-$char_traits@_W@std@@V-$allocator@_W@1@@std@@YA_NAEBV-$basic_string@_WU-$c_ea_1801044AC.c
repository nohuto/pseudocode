/*
 * XREFs of ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x1801044AC
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276F30 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

char __fastcall std::operator!=<wchar_t>(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  char *v3; // rdx
  char *v4; // rcx
  char v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  signed __int64 v8; // rcx

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1) )
    v4 = *(char **)v4;
  if ( v6 != v7 )
    return 1;
  v8 = v4 - v3;
  while ( v6 )
  {
    if ( *(_WORD *)&v3[v8] != *(_WORD *)v3 )
      return 1;
    --v6;
    v3 += 2;
  }
  return v5;
}
