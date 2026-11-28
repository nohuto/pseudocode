/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__ @ 0x1802CAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007373C (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x1800C60FC (--R-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoi.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__()
{
  void *v0; // rcx
  _QWORD *v1; // rcx
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  char *v5; // rcx
  void *v6; // rcx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  char *v10; // rcx
  int result; // eax
  unsigned __int64 v12; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  v0 = (void *)qword_1803F7778;
  if ( qword_1803F7778 )
  {
    Block = (void *)qword_1803F7778;
    v12 = (*((_QWORD *)&xmmword_1803F7780 + 1) - qword_1803F7778) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v12 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v12);
      v0 = Block;
    }
    operator delete(v0);
    qword_1803F7778 = 0LL;
    xmmword_1803F7780 = 0LL;
  }
  v1 = qword_1803F7768;
  **((_QWORD **)qword_1803F7768 + 1) = 0LL;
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
  operator delete(qword_1803F7768);
  if ( qword_1803F7758 )
    std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()(
      v4,
      (SystemSettings::DataModel::OnecoreVoiceInformation *)qword_1803F7758);
  if ( qword_1803F7748 )
  {
    CoDecrementMTAUsage(qword_1803F7748);
    qword_1803F7748 = 0LL;
  }
  v5 = (char *)qword_1803F7738;
  qword_1803F7738 = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  DeleteCriticalSection(&stru_1803F7710);
  DeleteCriticalSection(&stru_1803F76E0);
  v6 = (void *)xmmword_1803F76B0;
  if ( (_QWORD)xmmword_1803F76B0 )
  {
    Block = (void *)xmmword_1803F76B0;
    v12 = (qword_1803F76C0 - xmmword_1803F76B0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v12 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v12);
      v6 = Block;
    }
    operator delete(v6);
    qword_1803F76C0 = 0LL;
    xmmword_1803F76B0 = 0LL;
  }
  v7 = (_QWORD **)qword_1803F76A0;
  **((_QWORD **)qword_1803F76A0 + 1) = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  operator delete(qword_1803F76A0);
  v10 = (char *)qword_1803F7680;
  qword_1803F7680 = 0LL;
  result = (_DWORD)v10 - 1;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v10);
  return result;
}
