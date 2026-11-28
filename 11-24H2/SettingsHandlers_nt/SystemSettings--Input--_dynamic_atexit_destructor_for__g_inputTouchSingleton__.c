/*
 * XREFs of SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__ @ 0x1802D62F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__()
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

  if ( qword_1803FC1D8 )
  {
    CoDecrementMTAUsage(qword_1803FC1D8);
    qword_1803FC1D8 = 0LL;
  }
  v0 = (char *)qword_1803FC1C8;
  qword_1803FC1C8 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803FC1A0);
  DeleteCriticalSection(&stru_1803FC170);
  v1 = (void *)xmmword_1803FC140;
  if ( (_QWORD)xmmword_1803FC140 )
  {
    Block = (void *)xmmword_1803FC140;
    v7 = (qword_1803FC150 - xmmword_1803FC140) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1803FC150 = 0LL;
    xmmword_1803FC140 = 0LL;
  }
  v2 = (_QWORD **)qword_1803FC130;
  **((_QWORD **)qword_1803FC130 + 1) = 0LL;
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
  operator delete(qword_1803FC130);
  v5 = (char *)qword_1803FC110;
  qword_1803FC110 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
