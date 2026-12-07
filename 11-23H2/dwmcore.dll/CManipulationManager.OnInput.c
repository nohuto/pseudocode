/*
 * XREFs of ?OnInput@CManipulationManager@@IEAAXXZ
 * Callers:
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 *     _lambda_19664e0b56b7920f045ba8c67b2f55c3_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?DequeueFrame@GestureTargeting@InputTraceLogging@@SAXPEAVCManipulationFrame@@@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessManipulationInfo@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     ?Remove@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAA?AV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@_NPEAI@Z
 *     __security_check_cookie
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall CManipulationManager::OnInput(CManipulationManager *this)
{
  __int64 v2; // rbx
  int *v3; // r14
  int *v4; // rdi
  int v6; // [rsp+20h] [rbp-39h] BYREF
  struct CManipulationFrame *v7; // [rsp+28h] [rbp-31h] BYREF
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v9[48]; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v10[48]; // [rsp+68h] [rbp+Fh] BYREF

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v9, "GestureTargetingInput", 0LL);
  v2 = 0LL;
  v3 = &v6;
  do
  {
    InputTraceLogging::PerfRegion::PerfRegion(
      (InputTraceLogging::PerfRegion *)v10,
      "GestureTargetingInputFrame",
      (const struct InputTraceLogging::PerfRegion *)v9);
    CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::Remove(
      (__int64)&CManipulationManager::s_InputQueue,
      (__int64 (__fastcall ****)(_QWORD))&v7,
      1,
      v3);
    v4 = (int *)v7;
    v7 = 0LL;
    v8 = v2;
    v2 = (__int64)v4;
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v7);
    v3 = 0LL;
    if ( v4 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0qq_EventWriteTransfer(
          Microsoft_Windows_Dwm_Core_Provider_Context,
          &MANIPULATION_FRAME_DEQUEUED,
          v4[6],
          v4[4]);
      }
      InputTraceLogging::GestureTargeting::DequeueFrame((struct CManipulationFrame *)v4);
      CManipulationManager::ProcessManipulationInfo(this, (struct CManipulationFrame *)v4);
    }
    InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v10);
  }
  while ( v6-- );
  v8 = (__int64)v4;
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v8);
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v9);
}
