/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x1802CB590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  unsigned __int64 v0; // rbx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_1803F8208 )
  {
    CoTaskMemFree(qword_1803F8208);
    qword_1803F8208 = 0LL;
  }
  xmmword_1803F8210 = 0LL;
  v0 = 0LL;
  if ( *(&xmmword_1803F81E0 + 1) )
  {
    do
      CoTaskMemFree(*((LPVOID *)xmmword_1803F81E0 + v0++));
    while ( v0 < (unsigned __int64)*(&xmmword_1803F81E0 + 1) );
  }
  if ( xmmword_1803F81E0 )
  {
    CoTaskMemFree(xmmword_1803F81E0);
    xmmword_1803F81E0 = 0LL;
  }
  *(&xmmword_1803F81E0 + 1) = 0LL;
  *((_QWORD *)&xmmword_1803F81F0 + 1) = 0LL;
  if ( xmmword_1803F81B0 )
  {
    CoTaskMemFree(xmmword_1803F81B0);
    xmmword_1803F81B0 = 0LL;
  }
  *(&xmmword_1803F81B0 + 1) = 0LL;
  qword_1803F81C0 = 0LL;
  if ( qword_1803F8198 )
  {
    CoDecrementMTAUsage(qword_1803F8198);
    qword_1803F8198 = 0LL;
  }
  v1 = (char *)qword_1803F8188;
  qword_1803F8188 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_1803F8160);
  DeleteCriticalSection(&stru_1803F8130);
  v2 = (void *)xmmword_1803F8100;
  if ( (_QWORD)xmmword_1803F8100 )
  {
    Block = (void *)xmmword_1803F8100;
    v8 = (qword_1803F8110 - xmmword_1803F8100) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    qword_1803F8110 = 0LL;
    xmmword_1803F8100 = 0LL;
  }
  v3 = (_QWORD **)qword_1803F80F0;
  **((_QWORD **)qword_1803F80F0 + 1) = 0LL;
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
  operator delete(qword_1803F80F0);
  v6 = (char *)qword_1803F80D0;
  qword_1803F80D0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
