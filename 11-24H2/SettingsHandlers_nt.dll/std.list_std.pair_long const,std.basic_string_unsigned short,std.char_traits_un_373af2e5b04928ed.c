/*
 * XREFs of ??1?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$3
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::list<std::pair<long const,std::wstring>>::~list<std::pair<long const,std::wstring>>(void **a1)
{
  void ***v1; // rdx
  void **v3; // rdx
  void **v4; // rbx

  v1 = (void ***)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (void **)*v3;
      std::_List_node<std::pair<long const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(
        (__int64)a1,
        v3);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*a1);
}
