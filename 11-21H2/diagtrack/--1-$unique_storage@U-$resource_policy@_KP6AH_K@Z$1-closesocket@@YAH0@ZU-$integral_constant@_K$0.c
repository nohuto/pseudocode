/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@IEAA@XZ @ 0x1801E1C08
 * Callers:
 *     ??1?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801E1B60 (--1-$pair@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_KP6AH_K@Z$1-closesocket@@YAH0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801E1B94 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@_KP6AH_K@Z$1-closesocket@@YAH0@ZU-$integr.c)
 *     ?StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E679C (-StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E68F4 (-StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x180206B9C (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$invoke@P6AH_K@ZAEA_K@wistd@@YAH$$QEAP6AH_K@ZAEA_K@Z @ 0x1801E1504 (--$invoke@P6AH_K@ZAEA_K@wistd@@YAH$$QEAP6AH_K@ZAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::~unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  int (__stdcall *v3)(SOCKET); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 != -1 )
  {
    v2 = *a1;
    v3 = closesocket;
    return wistd::invoke<int (*)(unsigned __int64),unsigned __int64 &>((__int64 (__fastcall **)(_QWORD))&v3, &v2);
  }
  return result;
}
