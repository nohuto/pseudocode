/*
 * XREFs of ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180003E10 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800129F0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180017C00 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     CreateStateContainer @ 0x180018920 (CreateStateContainer.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180018DC8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180019458 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800196E0 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     CreateStateSubcontainer @ 0x180019A90 (CreateStateSubcontainer.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18001A25C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18005EE70 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18006EC10 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800A6FB0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800A9F68 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800AB810 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1800B7E3C (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18014CCF8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18014E290 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x180149A58 (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_IfFailedMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  wil::details *v9; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  if ( (int)a4 < 0 )
  {
    LODWORD(v9) = (_DWORD)a4;
    wil::details::ReportFailure_HrMsg<2>((int)this, (int)a2, a3, (int)a4, v8, retaddr, v9, a5, (__int64)&a6);
  }
  return v6;
}
