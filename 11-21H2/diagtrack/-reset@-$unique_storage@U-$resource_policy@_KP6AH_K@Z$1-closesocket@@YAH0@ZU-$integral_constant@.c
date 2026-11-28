/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801E722C
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E6110 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x180206B9C (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180207384 (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AH_K@ZAEA_K@wistd@@YAH$$QEAP6AH_K@ZAEA_K@Z @ 0x1801E1504 (--$invoke@P6AH_K@ZAEA_K@wistd@@YAH$$QEAP6AH_K@ZAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::reset(
        __int64 *a1,
        __int64 a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  int (__stdcall *v7)(SOCKET); // [rsp+40h] [rbp+18h] BYREF

  if ( *a1 != -1 )
  {
    v6 = *a1;
    v4 = 0;
    LastError = GetLastError();
    v7 = closesocket;
    wistd::invoke<int (*)(unsigned __int64),unsigned __int64 &>((__int64 (__fastcall **)(_QWORD))&v7, &v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = a2;
}
