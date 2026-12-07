/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?Restart@CPenProcess@@QEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?Stop@CPenProcess@@QEAAHXZ
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     ?SystemInitialize@CPenSession@@QEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_18003E180, a2, 0LL, 0LL, 2u, &v3);
}
