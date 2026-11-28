/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000FFE8
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180003470 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x1800035C4 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x1800036B0 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000A4D0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000FC30 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180010850 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800132F4 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18001353C (-_ace@StringAce@@YAPEAGPEBG00@Z.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180013634 (--1StringSd@@QEAA@XZ.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$1 @ 0x1800137E0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$1.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$0 @ 0x180013930 (_GetCustomSecurityDescriptor_--_1_--dtor$0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$2 @ 0x180013A70 (_ATL--CDacl--Copy_--_1_--dtor$2.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$3 @ 0x180013A90 (_ATL--CDacl--Copy_--_1_--dtor$3.c)
 *     ??_E?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1800182C0 (--_E-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UE.c)
 *     ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x1800182F0 (--_ECPenProcessInfo@@UEAAPEAXI@Z.c)
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x180018320 (--_ETraceLoggingProvider@wil@@MEAAPEAXI@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180018360 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     _CServiceModule::Init_::_1_::dtor$5 @ 0x18001A8B3 (_CServiceModule--Init_--_1_--dtor$5.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180020C18 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ @ 0x180020F48 (--1CAccessObjectAce@CDacl@ATL@@UEAA@XZ.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180021150 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x1800211A0 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x1800211E0 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x180021220 (--_ECAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x180021270 (--_ECDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x1800212B0 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x180022F10 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x180022F40 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
