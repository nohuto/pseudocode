/*
 * XREFs of _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x1802CB790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x18011507C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1801150F0 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

int dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__()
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

  if ( xmmword_1803F9430 )
  {
    CoTaskMemFree(xmmword_1803F9430);
    xmmword_1803F9430 = 0LL;
  }
  *(&xmmword_1803F9430 + 1) = 0LL;
  qword_1803F9440 = 0LL;
  if ( qword_1803F9418 )
  {
    CoTaskMemFree(qword_1803F9418);
    qword_1803F9418 = 0LL;
  }
  xmmword_1803F9420 = 0LL;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( *(&xmmword_1803F93F0 + 1) )
    CSupportedInputMethodsData::`scalar deleting destructor'((HMODULE *)*(&xmmword_1803F93F0 + 1));
  if ( xmmword_1803F93F0 )
    CSelectedInputMethodsData::`scalar deleting destructor'(xmmword_1803F93F0);
  if ( qword_1803F93D8 )
  {
    CoTaskMemFree(qword_1803F93D8);
    qword_1803F93D8 = 0LL;
  }
  xmmword_1803F93E0 = 0LL;
  if ( qword_1803F93C8 )
  {
    CoDecrementMTAUsage(qword_1803F93C8);
    qword_1803F93C8 = 0LL;
  }
  v0 = (char *)qword_1803F93B8;
  qword_1803F93B8 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803F9390);
  DeleteCriticalSection(&stru_1803F9360);
  v1 = (void *)xmmword_1803F9330;
  if ( (_QWORD)xmmword_1803F9330 )
  {
    Block = (void *)xmmword_1803F9330;
    v7 = (qword_1803F9340 - xmmword_1803F9330) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1803F9340 = 0LL;
    xmmword_1803F9330 = 0LL;
  }
  v2 = (_QWORD **)qword_1803F9320;
  **((_QWORD **)qword_1803F9320 + 1) = 0LL;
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
  operator delete(qword_1803F9320);
  v5 = (char *)qword_1803F9300;
  qword_1803F9300 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
