/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__oldLibusbDriverVersions__ @ 0x1802D9A50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007373C (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__oldLibusbDriverVersions__()
{
  void *v0; // rcx
  _QWORD *v1; // rcx
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = (void *)qword_180409558;
  if ( qword_180409558 )
  {
    Block = (void *)qword_180409558;
    v4 = (*((_QWORD *)&xmmword_180409560 + 1) - qword_180409558) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v4);
      v0 = Block;
    }
    operator delete(v0);
    qword_180409558 = 0LL;
    xmmword_180409560 = 0LL;
  }
  v1 = qword_180409548;
  **((_QWORD **)qword_180409548 + 1) = 0LL;
  v2 = (_QWORD *)*v1;
  if ( *v1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(
        (__int64)v1,
        v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_180409548);
}
