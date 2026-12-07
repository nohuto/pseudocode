/*
 * XREFs of ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ivOnChildPartitionConnected@IVForegroundSync@@YAXAEBUCONTAINER_ID@@@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     UserSessionSwitchLeaveCrit
 */

/*
 * Hex-Rays decompilation failed for ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_8], edx
 * push    rbx
 * sub     rsp, 20h
 * call    IsEtwUserCritEnabled
 * test    eax, eax
 * jz      short loc_1C01E5288
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_1C01E5288
 * xor     ecx, ecx; PerformanceFrequency
 * call    cs:__imp_KeQueryPerformanceCounter
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbx+8], rax
 * call    cs:__imp_SGDGetUserSessionState
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rax+8]; Resource
 * call    cs:__imp_ExEnterCriticalRegionAndAcquireResourceShared
 * nop     dword ptr [rax+rax+00h]
 * call    EtwTraceAcquiredSharedUserCrit
 * lea     rcx, [rsp+28h+arg_8]; this
 * call    ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z; IVRootDeliver::Settings::SendSettingsUpdateToContainer(CONTAINER_ID const &)
 * call    UserSessionSwitchLeaveCrit
 * call    ?ivOnChildPartitionConnected@IVForegroundSync@@YAXAEBUCONTAINER_ID@@@Z; IVForegroundSync::ivOnChildPartitionConnected(CONTAINER_ID const &)
 * lea     rcx, [rsp+28h+arg_8]; struct CONTAINER_ID *
 * call    IVContentRectsSync___anonymous_namespace___ivSendContentRectsUpdate
 * add     rsp, 20h
 * pop     rbx
 * retn
 */
