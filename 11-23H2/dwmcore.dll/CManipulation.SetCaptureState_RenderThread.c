/*
 * XREFs of ?SetCaptureState_RenderThread@CManipulation@@QEAAJW4CaptureState@@@Z
 * Callers:
 *     ?AddActiveManipulation@InteractionSourceManager@@AEAAXPEAVCManipulation@@@Z
 *     ?ClearActiveManipulations@InteractionSourceManager@@AEAAXXZ
 *     ?OnInteractionTrackerTransitionToIdle@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 * Callees:
 *     ?_GetRenderToManipulationMsgInfo@CManipulation@@AEAAJPEAPEAUIMessageCallSendHost@@PEA_K@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManipulation::SetCaptureState_RenderThread(CManipulation *a1, int a2)
{
  signed __int32 RenderToManipulationMsgInfo; // eax
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+38h] [rbp-20h]
  CManipulation *v12; // [rsp+40h] [rbp-18h] BYREF
  struct IMessageCallSendHost *v13; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
  RenderToManipulationMsgInfo = CManipulation::_GetRenderToManipulationMsgInfo(a1, &v13, &v14);
  v6 = RenderToManipulationMsgInfo;
  if ( RenderToManipulationMsgInfo < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, RenderToManipulationMsgInfo, 0x352u, 0LL);
  }
  else
  {
    (*(void (__fastcall **)(CManipulation *))(*(_QWORD *)a1 + 8LL))(a1);
    v11 = a2;
    LOWORD(v10) = 1;
    v12 = a1;
    v7 = CoreUICallSend((__int64)v13, (__int64)&v14, 1LL, 12LL, v10, (__int64)&unk_18033C064, (__int64)&v12, v11);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x35Bu, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
  return v6;
}
