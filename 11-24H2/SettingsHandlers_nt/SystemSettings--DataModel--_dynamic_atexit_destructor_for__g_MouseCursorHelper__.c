/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__ @ 0x1802D5250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__()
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

  off_1803F6270 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  if ( qword_1803F6370 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803F6370 + 16LL))(qword_1803F6370);
  if ( qword_1803F6348 )
  {
    CoDecrementMTAUsage(qword_1803F6348);
    qword_1803F6348 = 0LL;
  }
  v0 = (char *)qword_1803F6338;
  qword_1803F6338 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803F6310);
  DeleteCriticalSection(&stru_1803F62E0);
  v1 = (void *)xmmword_1803F62B0;
  if ( (_QWORD)xmmword_1803F62B0 )
  {
    v7 = (qword_1803F62C0 - xmmword_1803F62B0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803F62B0;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    xmmword_1803F62B0 = 0LL;
    qword_1803F62C0 = 0LL;
  }
  v2 = (_QWORD **)qword_1803F62A0;
  **((_QWORD **)qword_1803F62A0 + 1) = 0LL;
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
  operator delete(qword_1803F62A0);
  v5 = (char *)qword_1803F6280;
  qword_1803F6280 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
