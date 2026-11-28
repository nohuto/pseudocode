/*
 * XREFs of SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x1802CA990
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x180219598 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char *v8; // rcx
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1803FCD50 )
  {
    LODWORD(v11) = dword_1803FCD50;
    if ( !qword_1803FCD48 )
      __fastfail(7u);
    v0 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)qword_1803FCD48 + 32LL))(
           qword_1803FCD48,
           &v11);
    if ( v0 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v0);
    dword_1803FCD50 = 0;
    wistd::function<long (unsigned long)>::operator=((__int64)&unk_1803FCCD8);
  }
  if ( qword_1803FCD48 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803FCD48 + 24LL))(qword_1803FCD48);
  v1 = qword_1803FCCD0;
  if ( qword_1803FCCD0 )
  {
    qword_1803FCCD0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  dword_1803FCCB4 = -1073741823;
  v2 = qword_1803FCCA8;
  if ( qword_1803FCCA8 )
  {
    qword_1803FCCA8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( qword_1803FCC78 )
  {
    CoDecrementMTAUsage(qword_1803FCC78);
    qword_1803FCC78 = 0LL;
  }
  v3 = (char *)qword_1803FCC68;
  qword_1803FCC68 = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection(&stru_1803FCC40);
  DeleteCriticalSection(&CriticalSection);
  v4 = (void *)xmmword_1803FCBE0;
  if ( (_QWORD)xmmword_1803FCBE0 )
  {
    v11 = (qword_1803FCBF0 - xmmword_1803FCBE0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_1803FCBE0;
    if ( v11 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v11);
      v4 = Block;
    }
    operator delete(v4);
    xmmword_1803FCBE0 = 0LL;
    qword_1803FCBF0 = 0LL;
  }
  v5 = (_QWORD **)qword_1803FCBD0;
  **((_QWORD **)qword_1803FCBD0 + 1) = 0LL;
  v6 = *v5;
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  operator delete(qword_1803FCBD0);
  v8 = (char *)qword_1803FCBB0;
  qword_1803FCBB0 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
