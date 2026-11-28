/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__ @ 0x1802D29D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  char *v2; // rcx
  void *v3; // rcx
  _QWORD **v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  char *v7; // rcx
  int result; // eax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  DeleteCriticalSection(&stru_1803FC540);
  v0 = qword_1803FC530;
  if ( qword_1803FC530 )
  {
    qword_1803FC530 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = qword_1803FC528;
  if ( qword_1803FC528 )
  {
    qword_1803FC528 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  dword_1803FC524 = -1073741823;
  if ( qword_1803FC508 )
  {
    CoDecrementMTAUsage(qword_1803FC508);
    qword_1803FC508 = 0LL;
  }
  v2 = (char *)qword_1803FC4F8;
  qword_1803FC4F8 = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  DeleteCriticalSection(&stru_1803FC4D0);
  DeleteCriticalSection(&stru_1803FC4A0);
  v3 = (void *)xmmword_1803FC470;
  if ( (_QWORD)xmmword_1803FC470 )
  {
    v9 = (qword_1803FC480 - xmmword_1803FC470) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803FC470;
    if ( v9 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v3 = Block;
    }
    operator delete(v3);
    xmmword_1803FC470 = 0LL;
    qword_1803FC480 = 0LL;
  }
  v4 = (_QWORD **)qword_1803FC460;
  **((_QWORD **)qword_1803FC460 + 1) = 0LL;
  v5 = *v4;
  if ( v5 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete(qword_1803FC460);
  v7 = (char *)qword_1803FC440;
  qword_1803FC440 = 0LL;
  result = (_DWORD)v7 - 1;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v7);
  return result;
}
