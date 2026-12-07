/*
 * XREFs of _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
{
  std::_Ref_count_base *v0; // rbx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  if ( (unsigned __int64)qword_1803F9F60 > 7 )
  {
    std::_Deallocate<16,0>((void *)xmmword_1803F9F48, 2 * qword_1803F9F60 + 2);
  }
  qword_1803F9F60 = 7LL;
  qword_1803F9F58 = 0LL;
  LOWORD(xmmword_1803F9F48) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803F9F48);
  v0 = qword_1803F9F40;
  if ( qword_1803F9F40 && _InterlockedExchangeAdd((volatile signed __int32 *)qword_1803F9F40 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
    std::_Ref_count_base::_Decwref(v0);
  }
  if ( qword_1803F9F18 )
  {
    CoDecrementMTAUsage(qword_1803F9F18);
    qword_1803F9F18 = 0LL;
  }
  v1 = (char *)qword_1803F9F08;
  qword_1803F9F08 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v1);
  }
  DeleteCriticalSection(&stru_1803F9EE0);
  DeleteCriticalSection(&stru_1803F9EB0);
  v2 = (void *)xmmword_1803F9E80;
  if ( (_QWORD)xmmword_1803F9E80 )
  {
    Block = (void *)xmmword_1803F9E80;
    v8 = (qword_1803F9E90 - xmmword_1803F9E80) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    qword_1803F9E90 = 0LL;
    xmmword_1803F9E80 = 0LL;
  }
  v3 = (_QWORD **)qword_1803F9E70;
  **((_QWORD **)qword_1803F9E70 + 1) = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(qword_1803F9E70);
  v6 = (char *)qword_1803F9E50;
  qword_1803F9E50 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v6);
  }
  return result;
}
