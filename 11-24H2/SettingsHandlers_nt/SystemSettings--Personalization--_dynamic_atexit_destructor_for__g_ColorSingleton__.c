/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__ @ 0x1802D2840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__()
{
  std::_Ref_count_base *v0; // rbx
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

  v0 = qword_1803FA4C0;
  if ( qword_1803FA4C0 && _InterlockedExchangeAdd((volatile signed __int32 *)qword_1803FA4C0 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
    std::_Ref_count_base::_Decwref(v0);
  }
  v1 = qword_1803FA4A8;
  if ( qword_1803FA4A8 )
  {
    qword_1803FA4A8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  if ( qword_1803FA498 )
  {
    CoDecrementMTAUsage(qword_1803FA498);
    qword_1803FA498 = 0LL;
  }
  v2 = (char *)qword_1803FA488;
  qword_1803FA488 = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  DeleteCriticalSection(&stru_1803FA460);
  DeleteCriticalSection(&stru_1803FA430);
  v3 = (void *)xmmword_1803FA400;
  if ( (_QWORD)xmmword_1803FA400 )
  {
    v9 = (qword_1803FA410 - xmmword_1803FA400) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803FA400;
    if ( v9 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v3 = Block;
    }
    operator delete(v3);
    xmmword_1803FA400 = 0LL;
    qword_1803FA410 = 0LL;
  }
  v4 = (_QWORD **)qword_1803FA3F0;
  **((_QWORD **)qword_1803FA3F0 + 1) = 0LL;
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
  operator delete(qword_1803FA3F0);
  v7 = (char *)qword_1803FA3D0;
  qword_1803FA3D0 = 0LL;
  result = (_DWORD)v7 - 1;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v7);
  return result;
}
