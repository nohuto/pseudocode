/*
 * XREFs of ?ConstructLPSArray@StringPattern@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027C17C
 * Callers:
 *     ??$?0AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV01@AEAV01@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@22@Z @ 0x180273A7C (--$-0AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV01@AEAV01@@-$_Tree_temp_node@V-$.c)
 * Callees:
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x1800B0B68 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StringPattern::ConstructLPSArray(Microsoft::Diagnostics::StringPattern *this)
{
  unsigned __int64 v1; // rdi
  __int64 v2; // rbp
  char *v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp

  v1 = 1LL;
  v2 = 0LL;
  while ( v1 < *((_QWORD *)this + 2) )
  {
    v4 = std::wstring::at(this, v2);
    if ( *(_WORD *)std::wstring::at(this, v1) == *(_WORD *)v4 )
    {
      *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v1) = ++v2;
    }
    else
    {
      if ( v2 )
      {
        v5 = *((_QWORD *)this + 12);
        v6 = v2 - 1;
        if ( (*((_QWORD *)this + 13) - v5) >> 3 <= v6 )
        {
          std::_Xout_of_range("invalid vector subscript");
          __debugbreak();
          JUMPOUT(0x18027C22CLL);
        }
        v2 = *(_QWORD *)(v5 + 8 * v6);
        continue;
      }
      *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v1) = 0LL;
    }
    ++v1;
  }
}
