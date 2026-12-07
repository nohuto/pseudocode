/*
 * XREFs of ?GetProcessHandleForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@@Z
 * Callers:
 *     ?GetProcessHandleForClientOfObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEAUIUnknown@@K@Z
 *     ?GetProcessTypeForClientOfObject@CallerIdentity@@YAJPEAUIUnknown@@PEAW4PROCESS_UICONTEXT@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::GetProcessHandleForClientOfObject_nothrow(__int64 a1, __int64 a2, void **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  HANDLE CurrentProcess; // rax
  __int64 (__fastcall *v8)(__int64, __int64, void **); // rbx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = CoGetCallContextOfObject(a1, (__int64)&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, (__int64)&v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      449LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)(unsigned int)v4);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v5;
  }
  if ( v11 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v11 + 24LL);
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a3,
      0LL);
    v9 = v8(v11, 4096LL, a3);
    v5 = v9;
    if ( v9 >= 0 )
    {
      goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      452LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)(unsigned int)v9);
    if ( v11 )
    {
      (*(void (**)(void))(*(_QWORD *)v11 + 16LL))();
    }
    return v5;
  }
  CurrentProcess = GetCurrentProcess();
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a3,
    CurrentProcess);
LABEL_4:
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
