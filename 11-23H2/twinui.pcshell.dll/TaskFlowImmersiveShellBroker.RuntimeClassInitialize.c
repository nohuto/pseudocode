/*
 * XREFs of ?RuntimeClassInitialize@TaskFlowImmersiveShellBroker@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTaskFlowImmersiveShellBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall TaskFlowImmersiveShellBroker::RuntimeClassInitialize(TaskFlowImmersiveShellBroker *this)
{
  CImmersiveShellComponent *v1; // rdi
  int v2; // ebx
  __int64 v4; // rdx
  int v5[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (TaskFlowImmersiveShellBroker *)((char *)this + 80);
  *(_OWORD *)v5 = *(_OWORD *)&SID_TaskFlowImmersiveShellBroker.Revision;
  v6 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TaskFlowImmersiveShellBroker *)((char *)this + 80),
         (__int64)v5,
         1uLL);
  if ( v2 < 0 )
  {
    v4 = 53LL;
  }
  else
  {
    *(_OWORD *)v5 = *(_OWORD *)&SID_TaskFlowUserActivityMonitor.Revision;
    v6 = 0LL;
    v2 = CImmersiveShellComponent::RegisterServiceInformation(v1, (__int64)v5, 1uLL);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v4 = 55LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
