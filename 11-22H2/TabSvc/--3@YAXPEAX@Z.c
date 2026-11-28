/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000FF88
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180003480 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x1800035D4 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000A260 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E830 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000FBD0 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF3C (--_V@YAXPEAX@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x1800107F0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180011054 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18001129C (-_ace@StringAce@@YAPEAGPEBG00@Z.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180011394 (--1StringSd@@QEAA@XZ.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$1 @ 0x180011530 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$1.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$0 @ 0x180011680 (_GetCustomSecurityDescriptor_--_1_--dtor$0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$2 @ 0x1800117C0 (_ATL--CDacl--Copy_--_1_--dtor$2.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$3 @ 0x1800117E0 (_ATL--CDacl--Copy_--_1_--dtor$3.c)
 *     ??_E?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1800165E0 (--_E-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UE.c)
 *     ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x180016610 (--_ECPenProcessInfo@@UEAAPEAXI@Z.c)
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x180016640 (--_ETraceLoggingProvider@wil@@MEAAPEAXI@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180016680 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x18001F428 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ @ 0x18001F758 (--1CAccessObjectAce@CDacl@ATL@@UEAA@XZ.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x18001F9E0 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x18001FA30 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x18001FA70 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x18001FAB0 (--_ECAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x18001FB00 (--_ECDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x18001FB40 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180020320 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x1800217B0 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x1800217E0 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
