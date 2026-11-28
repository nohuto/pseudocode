/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__ @ 0x1802D9840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__()
{
  void *v0; // rcx
  _QWORD **v1; // rcx
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = (void *)qword_1804095D8;
  if ( qword_1804095D8 )
  {
    Block = (void *)qword_1804095D8;
    v4 = (*((_QWORD *)&xmmword_1804095E0 + 1) - qword_1804095D8) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v4);
      v0 = Block;
    }
    operator delete(v0);
    qword_1804095D8 = 0LL;
    xmmword_1804095E0 = 0LL;
  }
  v1 = (_QWORD **)qword_1804095C8;
  **((_QWORD **)qword_1804095C8 + 1) = 0LL;
  v2 = *v1;
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  operator delete(qword_1804095C8);
}
