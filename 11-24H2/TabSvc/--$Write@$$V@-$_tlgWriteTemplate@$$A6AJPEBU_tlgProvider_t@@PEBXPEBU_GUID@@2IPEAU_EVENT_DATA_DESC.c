/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100
 * Callers:
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800110E0 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180013500 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180022900 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022A68 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180022D80 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180025798 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800263CC (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180026C70 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033338 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@UEAAHXZ @ 0x180033610 (-Restart@CPenProcess@@UEAAHXZ.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x180034430 (-Initialize@CPenSession@@UEAAHXZ.c)
 *     ?SystemInitialize@CPenSession@@UEAAHXZ @ 0x1800350C0 (-SystemInitialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180001150 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EtwEventWriteTransfer(&dword_18004B1C8, a2, 0LL, 0LL, 2, v3);
}
