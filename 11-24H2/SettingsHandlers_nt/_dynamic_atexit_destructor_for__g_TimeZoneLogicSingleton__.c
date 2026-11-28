/*
 * XREFs of _dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__ @ 0x1802D2660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__()
{
  _QWORD *v0; // rax
  unsigned __int64 v1; // rbx
  void *v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char *v8; // rcx
  int result; // eax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803F9808 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  DeleteCriticalSection(&stru_1803F9958);
  v0 = xmmword_1803F9930;
  if ( xmmword_1803F9930 )
  {
    v1 = 0LL;
    if ( *(&xmmword_1803F9930 + 1) )
    {
      do
      {
        v2 = (void *)v0[v1];
        v0[v1] = 0LL;
        operator delete(v2);
        v0 = xmmword_1803F9930;
        ++v1;
      }
      while ( v1 < (unsigned __int64)*(&xmmword_1803F9930 + 1) );
    }
    CoTaskMemFree(v0);
    xmmword_1803F9930 = 0LL;
  }
  *(&xmmword_1803F9930 + 1) = 0LL;
  *((_QWORD *)&xmmword_1803F9940 + 1) = 0LL;
  if ( qword_1803F97F8 )
  {
    CoDecrementMTAUsage(qword_1803F97F8);
    qword_1803F97F8 = 0LL;
  }
  v3 = (char *)qword_1803F97E8;
  qword_1803F97E8 = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection(&stru_1803F97C0);
  DeleteCriticalSection(&stru_1803F9790);
  v4 = (void *)xmmword_1803F9760;
  if ( (_QWORD)xmmword_1803F9760 )
  {
    Block = (void *)xmmword_1803F9760;
    v10 = (qword_1803F9770 - xmmword_1803F9760) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v4 = Block;
    }
    operator delete(v4);
    qword_1803F9770 = 0LL;
    xmmword_1803F9760 = 0LL;
  }
  v5 = (_QWORD **)qword_1803F9750;
  **((_QWORD **)qword_1803F9750 + 1) = 0LL;
  v6 = *v5;
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  operator delete(qword_1803F9750);
  v8 = (char *)qword_1803F9730;
  qword_1803F9730 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
