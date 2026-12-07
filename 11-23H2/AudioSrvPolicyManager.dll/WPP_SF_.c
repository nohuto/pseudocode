/*
 * XREFs of WPP_SF_
 * Callers:
 *     ??0CDriverListener@@QEAA@XZ
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?ApplySessionMuteChanges@CApplicationManager@@QEAAJKK@Z
 *     ?CastingStateChanged@CApplication@@QEAAXH@Z
 *     ?CastingStateChanged@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0007@@@Z
 *     ?EventWorkerThread@@YAKPEAX@Z
 *     ?ExecutePBMActions@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@IH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?UseOfResourceAllowed@CProcess@@UEAAHKW4ResourceType@@@Z
 *     ?VoipCallStateChanged@CApplication@@QEAAXH@Z
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_(TRACEHANDLE a1, USHORT a2, const GUID *a3)
{
  return TraceMessage(a1, 0x2Bu, a3, a2, 0LL);
}
