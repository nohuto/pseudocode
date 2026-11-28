/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800D4190
 * Callers:
 *     ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x1800D3DE0 (-do_transform@-$collate@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@.c)
 *     ?Deserialize@?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C467C (-Deserialize@-$value@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV-$Compact.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x1800CAFAC (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 */

void __fastcall std::wstring::resize(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  _WORD *v4; // r8
  unsigned __int64 v5; // rdx
  bool v6; // cf
  _WORD *v7; // rdi
  unsigned __int64 i; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  v4 = (_WORD *)a1;
  if ( a2 > v2 )
  {
    v5 = a2 - v2;
    if ( v5 > *(_QWORD *)(a1 + 24) - v2 )
    {
      std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        (const void **)a1,
        v5,
        a1,
        v5);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 24) < 8uLL;
      *(_QWORD *)(a1 + 16) = a2;
      if ( !v6 )
        v4 = *(_WORD **)a1;
      v7 = &v4[v2];
      if ( v5 )
      {
        for ( i = v5; i; --i )
          *v7++ = 0;
      }
      v4[v2 + v5] = 0;
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v4 = *(_WORD **)a1;
    *(_QWORD *)(a1 + 16) = a2;
    v4[a2] = 0;
  }
}
