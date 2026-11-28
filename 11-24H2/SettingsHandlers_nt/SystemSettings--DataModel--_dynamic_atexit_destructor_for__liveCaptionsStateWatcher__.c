/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsStateWatcher__ @ 0x1802D88B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsStateWatcher__()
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

  if ( qword_1803F5C18 )
  {
    CoDecrementMTAUsage(qword_1803F5C18);
    qword_1803F5C18 = 0LL;
  }
  v0 = (char *)qword_1803F5C08;
  qword_1803F5C08 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803F5BE0);
  DeleteCriticalSection(&stru_1803F5BB0);
  v1 = (void *)xmmword_1803F5B80;
  if ( (_QWORD)xmmword_1803F5B80 )
  {
    Block = (void *)xmmword_1803F5B80;
    v7 = (qword_1803F5B90 - xmmword_1803F5B80) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1803F5B90 = 0LL;
    xmmword_1803F5B80 = 0LL;
  }
  v2 = (_QWORD **)qword_1803F5B70;
  **((_QWORD **)qword_1803F5B70 + 1) = 0LL;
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
  operator delete(qword_1803F5B70);
  v5 = (char *)qword_1803F5B50;
  qword_1803F5B50 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
