/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__ @ 0x1802D4560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__()
{
  __int64 v0; // rcx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  v0 = qword_1803FA5B8;
  if ( qword_1803FA5B8 )
  {
    qword_1803FA5B8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  if ( qword_1803FA5A8 )
  {
    CoDecrementMTAUsage(qword_1803FA5A8);
    qword_1803FA5A8 = 0LL;
  }
  v1 = (char *)qword_1803FA598;
  qword_1803FA598 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_1803FA570);
  DeleteCriticalSection(&stru_1803FA540);
  v2 = (void *)xmmword_1803FA510;
  if ( (_QWORD)xmmword_1803FA510 )
  {
    v8 = (qword_1803FA520 - xmmword_1803FA510) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803FA510;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    xmmword_1803FA510 = 0LL;
    qword_1803FA520 = 0LL;
  }
  v3 = (_QWORD **)qword_1803FA500;
  **((_QWORD **)qword_1803FA500 + 1) = 0LL;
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
  operator delete(qword_1803FA500);
  v6 = (char *)qword_1803FA4E0;
  qword_1803FA4E0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
