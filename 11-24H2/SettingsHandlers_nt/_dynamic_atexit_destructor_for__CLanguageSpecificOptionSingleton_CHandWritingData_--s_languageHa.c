/*
 * XREFs of _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x1802D1830
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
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

  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  if ( (unsigned __int64)qword_1803F9D00 > 7 )
    std::_Deallocate<16,0>((void *)xmmword_1803F9CE8, 2 * qword_1803F9D00 + 2);
  qword_1803F9D00 = 7LL;
  qword_1803F9CF8 = 0LL;
  LOWORD(xmmword_1803F9CE8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803F9CE8);
  v0 = qword_1803F9CE0;
  if ( qword_1803F9CE0 && _InterlockedExchangeAdd((volatile signed __int32 *)qword_1803F9CE0 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
    std::_Ref_count_base::_Decwref(v0);
  }
  if ( qword_1803F9CB8 )
  {
    CoDecrementMTAUsage(qword_1803F9CB8);
    qword_1803F9CB8 = 0LL;
  }
  v1 = (char *)qword_1803F9CA8;
  qword_1803F9CA8 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_1803F9C80);
  DeleteCriticalSection(&stru_1803F9C50);
  v2 = (void *)xmmword_1803F9C20;
  if ( (_QWORD)xmmword_1803F9C20 )
  {
    Block = (void *)xmmword_1803F9C20;
    v8 = (qword_1803F9C30 - xmmword_1803F9C20) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    qword_1803F9C30 = 0LL;
    xmmword_1803F9C20 = 0LL;
  }
  v3 = (_QWORD **)qword_1803F9C10;
  **((_QWORD **)qword_1803F9C10 + 1) = 0LL;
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
  operator delete(qword_1803F9C10);
  v6 = (char *)qword_1803F9BF0;
  qword_1803F9BF0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
