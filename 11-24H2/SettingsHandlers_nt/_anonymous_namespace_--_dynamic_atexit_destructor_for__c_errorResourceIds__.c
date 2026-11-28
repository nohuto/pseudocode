/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__ @ 0x1802D98F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800736E4 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__()
{
  void *v0; // rcx
  void ***v1; // rcx
  void **v2; // rdx
  void **v3; // rbx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = (void *)qword_180409618;
  if ( qword_180409618 )
  {
    Block = (void *)qword_180409618;
    v4 = (*((_QWORD *)&xmmword_180409620 + 1) - qword_180409618) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v4);
      v0 = Block;
    }
    operator delete(v0);
    qword_180409618 = 0LL;
    xmmword_180409620 = 0LL;
  }
  v1 = (void ***)qword_180409608;
  **((_QWORD **)qword_180409608 + 1) = 0LL;
  v2 = *v1;
  if ( *v1 )
  {
    do
    {
      v3 = (void **)*v2;
      std::_List_node<std::pair<long const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(
        (__int64)v1,
        v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_180409608);
}
