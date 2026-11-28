/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x18016C27D
 * Callers:
 *     __imp_load_UuidCreate @ 0x18016C271 (__imp_load_UuidCreate.c)
 *     __imp_load_RpcBindingFree @ 0x18016C655 (__imp_load_RpcBindingFree.c)
 *     __imp_load_RpcStringFreeW @ 0x18016C667 (__imp_load_RpcStringFreeW.c)
 *     __imp_load_RpcBindingFromStringBindingW @ 0x18016C679 (__imp_load_RpcBindingFromStringBindingW.c)
 *     __imp_load_RpcStringBindingComposeW @ 0x18016C68B (__imp_load_RpcStringBindingComposeW.c)
 *     __imp_load_RpcRevertToSelf @ 0x18016C746 (__imp_load_RpcRevertToSelf.c)
 *     __imp_load_RpcImpersonateClient @ 0x18016C758 (__imp_load_RpcImpersonateClient.c)
 *     __imp_load_I_RpcBindingInqLocalClientPID @ 0x18016C76A (__imp_load_I_RpcBindingInqLocalClientPID.c)
 *     __imp_load_NdrServerCallAll @ 0x18016CBE8 (__imp_load_NdrServerCallAll.c)
 *     __imp_load_NdrServerCall2 @ 0x18016CC0C (__imp_load_NdrServerCall2.c)
 *     __imp_load_RpcExceptionFilter @ 0x18016CE75 (__imp_load_RpcExceptionFilter.c)
 *     __imp_load_NdrClientCall3 @ 0x18016CE87 (__imp_load_NdrClientCall3.c)
 *     __imp_load_RpcServerUseProtseqW @ 0x18016CE99 (__imp_load_RpcServerUseProtseqW.c)
 *     __imp_load_RpcServerUnregisterIfEx @ 0x18016CEAB (__imp_load_RpcServerUnregisterIfEx.c)
 *     __imp_load_RpcServerRegisterIf3 @ 0x18016CEBD (__imp_load_RpcServerRegisterIf3.c)
 *     __imp_load_RpcServerInqBindings @ 0x18016CECF (__imp_load_RpcServerInqBindings.c)
 *     __imp_load_RpcEpRegisterW @ 0x18016CEE1 (__imp_load_RpcEpRegisterW.c)
 *     __imp_load_RpcEpUnregister @ 0x18016CEF3 (__imp_load_RpcEpUnregister.c)
 *     __imp_load_RpcServerInqCallAttributesW @ 0x18016CF90 (__imp_load_RpcServerInqCallAttributesW.c)
 *     __imp_load_RpcBindingVectorFree @ 0x18016CFA2 (__imp_load_RpcBindingVectorFree.c)
 *     __imp_load_UuidFromStringW @ 0x180172257 (__imp_load_UuidFromStringW.c)
 *     __imp_load_RpcBindingCreateW @ 0x180172306 (__imp_load_RpcBindingCreateW.c)
 *     __imp_load_RpcBindingBind @ 0x180172318 (__imp_load_RpcBindingBind.c)
 *     __imp_load_RpcBindingUnbind @ 0x18017232A (__imp_load_RpcBindingUnbind.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011CE90 (__delayLoadHelper2.c)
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
