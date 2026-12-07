/*
 * XREFs of WPP_RECORDER_SF__guid_
 * Callers:
 *     ?FindModuleByGuidLocked@KLoader@@AEAAPEAUKModule@@AEBU_GUID@@@Z
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ?ReferenceKModule@KLoader@@AEAAJU_GUID@@PEAPEAUKModule@@@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     GetModuleServiceName
 *     KLoaderReferenceModule
 *     NdisFRegisterFilterDriver
 *     ndisIfUpdateIfBlockFromPersistedState
 *     ndisLWMBuildConfigurationKeyPath
 *     ndisLwmIoctlIrpHandler
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF__guid_(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        __int64 a6)
{
  unsigned __int64 v8; // rdi
  ULONG v11; // eax

  v8 = (unsigned __int64)a3 >> 16;
  v11 = WPP_GLOBAL_Control[v8].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v11, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v8].Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, a6, 16LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, a6, 16LL, 0LL);
}
