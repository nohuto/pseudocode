/*
 * XREFs of SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__ @ 0x1802D7F30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  int result; // eax
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_1803F80A8 )
  {
    CoDecrementMTAUsage(qword_1803F80A8);
    qword_1803F80A8 = 0LL;
  }
  v0 = (char *)qword_1803F8098;
  qword_1803F8098 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803F8070);
  DeleteCriticalSection(&stru_1803F8040);
  v1 = (void *)xmmword_1803F8010;
  if ( (_QWORD)xmmword_1803F8010 )
  {
    Block = (void *)xmmword_1803F8010;
    v7 = (qword_1803F8020 - xmmword_1803F8010) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1803F8020 = 0LL;
    xmmword_1803F8010 = 0LL;
  }
  v2 = (_QWORD **)qword_1803F8000;
  **((_QWORD **)qword_1803F8000 + 1) = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(qword_1803F8000);
  v5 = (char *)qword_1803F7FE0;
  qword_1803F7FE0 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
