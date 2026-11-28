/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x18017B80D
 * Callers:
 *     __imp_load_UuidCreate @ 0x18017B801 (__imp_load_UuidCreate.c)
 *     __imp_load_RpcBindingFree @ 0x18017BBD3 (__imp_load_RpcBindingFree.c)
 *     __imp_load_RpcStringFreeW @ 0x18017BBE5 (__imp_load_RpcStringFreeW.c)
 *     __imp_load_RpcBindingFromStringBindingW @ 0x18017BBF7 (__imp_load_RpcBindingFromStringBindingW.c)
 *     __imp_load_RpcStringBindingComposeW @ 0x18017BC09 (__imp_load_RpcStringBindingComposeW.c)
 *     __imp_load_RpcRevertToSelf @ 0x18017BCD2 (__imp_load_RpcRevertToSelf.c)
 *     __imp_load_RpcImpersonateClient @ 0x18017BCE4 (__imp_load_RpcImpersonateClient.c)
 *     __imp_load_I_RpcBindingInqLocalClientPID @ 0x18017BCF6 (__imp_load_I_RpcBindingInqLocalClientPID.c)
 *     __imp_load_NdrServerCallAll @ 0x18017C188 (__imp_load_NdrServerCallAll.c)
 *     __imp_load_NdrServerCall2 @ 0x18017C1AC (__imp_load_NdrServerCall2.c)
 *     __imp_load_RpcExceptionFilter @ 0x18017C378 (__imp_load_RpcExceptionFilter.c)
 *     __imp_load_NdrClientCall3 @ 0x18017C38A (__imp_load_NdrClientCall3.c)
 *     __imp_load_RpcServerUseProtseqW @ 0x18017DC35 (__imp_load_RpcServerUseProtseqW.c)
 *     __imp_load_RpcServerUnregisterIfEx @ 0x18017DC47 (__imp_load_RpcServerUnregisterIfEx.c)
 *     __imp_load_RpcServerRegisterIf3 @ 0x18017DC59 (__imp_load_RpcServerRegisterIf3.c)
 *     __imp_load_RpcServerInqBindings @ 0x18017DC6B (__imp_load_RpcServerInqBindings.c)
 *     __imp_load_RpcEpRegisterW @ 0x18017DC7D (__imp_load_RpcEpRegisterW.c)
 *     __imp_load_RpcEpUnregister @ 0x18017DC8F (__imp_load_RpcEpUnregister.c)
 *     __imp_load_RpcServerInqCallAttributesW @ 0x18017DD2C (__imp_load_RpcServerInqCallAttributesW.c)
 *     __imp_load_RpcBindingVectorFree @ 0x18017DD3E (__imp_load_RpcBindingVectorFree.c)
 *     __imp_load_UuidFromStringW @ 0x180182AC2 (__imp_load_UuidFromStringW.c)
 *     __imp_load_RpcBindingCreateW @ 0x180182AD4 (__imp_load_RpcBindingCreateW.c)
 *     __imp_load_RpcBindingBind @ 0x180182AE6 (__imp_load_RpcBindingBind.c)
 *     __imp_load_RpcBindingUnbind @ 0x180182AF8 (__imp_load_RpcBindingUnbind.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180167030 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
