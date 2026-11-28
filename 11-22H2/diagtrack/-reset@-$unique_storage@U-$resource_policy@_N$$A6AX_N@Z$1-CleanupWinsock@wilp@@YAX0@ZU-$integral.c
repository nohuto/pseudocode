/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1801E32F0
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E1B5C (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F2CD8 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011C530 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AX_N@ZAEA_N@wistd@@YAX$$QEAP6AX_N@ZAEA_N@Z @ 0x1801DE360 (--$invoke@P6AX_N@ZAEA_N@wistd@@YAX$$QEAP6AX_N@ZAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::reset(
        char *a1,
        char a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]
  char v5; // [rsp+38h] [rbp+10h] BYREF
  void (__fastcall *v6)(wilp *); // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  if ( *a1 )
  {
    v5 = *a1;
    v3 = 0;
    LastError = GetLastError();
    v6 = wilp::CleanupWinsock;
    wistd::invoke<void (*)(bool),bool &>((__int64 (__fastcall **)(_QWORD))&v6, &v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v3);
  }
  *a1 = 1;
}
