/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$03@@IEAA@XZ @ 0x180272108
 * Callers:
 *     ??1?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180272084 (--1-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-_ea_180272084.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x1800D2A04 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180271258 (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>,0,4>::~_TlgActivityBase<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>,0,4>(
        __int64 a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+28h] [rbp-30h]
  __int64 *v4; // [rsp+30h] [rbp-28h] BYREF
  BOOL v5; // [rsp+38h] [rbp-20h] BYREF

  if ( *(_DWORD *)a1 == 1 )
  {
    v4 = 0LL;
    *(_DWORD *)a1 = 2;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
    {
      v2 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
      v4 = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v3 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v2);
    }
    _tlgWriteActivityAutoStop<0,4>((_DWORD *)v4[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
