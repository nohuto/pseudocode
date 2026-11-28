/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__ @ 0x1802D53C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__()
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

  v0 = qword_1803F5F78;
  if ( qword_1803F5F78 )
  {
    qword_1803F5F78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  if ( qword_1803F5F68 )
  {
    CoDecrementMTAUsage(qword_1803F5F68);
    qword_1803F5F68 = 0LL;
  }
  v1 = (char *)qword_1803F5F58;
  qword_1803F5F58 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_1803F5F30);
  DeleteCriticalSection(&stru_1803F5F00);
  v2 = (void *)xmmword_1803F5ED0;
  if ( (_QWORD)xmmword_1803F5ED0 )
  {
    v8 = (qword_1803F5EE0 - xmmword_1803F5ED0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803F5ED0;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    xmmword_1803F5ED0 = 0LL;
    qword_1803F5EE0 = 0LL;
  }
  v3 = (_QWORD **)qword_1803F5EC0;
  **((_QWORD **)qword_1803F5EC0 + 1) = 0LL;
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
  operator delete(qword_1803F5EC0);
  v6 = (char *)qword_1803F5EA0;
  qword_1803F5EA0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    result = CloseHandle(v6);
  dword_1803F5E8C = -1073741823;
  return result;
}
