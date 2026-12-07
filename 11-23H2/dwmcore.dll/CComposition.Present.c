/*
 * XREFs of ?Present@CComposition@@QEAAJPEAUFRAME_TIME_INFO@@@Z
 * Callers:
 *     ?PresentFrame@CPartitionVerticalBlankScheduler@@AEAA_NPEAVCFrameInfo@@I@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CComposition@@QEAAJ_N@Z
 *     ?Present@CRenderTargetManager@@QEAAJXZ
 *     ?ProcessRenderingStatus@CComposition@@QEAAXJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 */

__int64 __fastcall CComposition::Present(CComposition *this, struct FRAME_TIME_INFO *a2)
{
  __int64 v3; // rcx
  signed __int32 v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  signed __int32 v10; // eax
  __int64 v11; // rcx
  int v12; // esi
  __int64 v13; // rcx
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+38h] [rbp-20h] BYREF

  PerformanceCount.QuadPart = 0LL;
  *((_QWORD *)this + 61) = a2;
  QueryPerformanceCounter(&PerformanceCount);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xx_EventWriteTransfer(
      v3,
      &EVTDESC_MILEVENT_MEDIA_UCE_PRESENTEVENT_Start,
      this,
      PerformanceCount.QuadPart);
  }
  v4 = CRenderTargetManager::Present(*((struct CRenderTarget ****)this + 27));
  v7 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4, 0x395u, 0LL);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_DXGI_PRESENT_SUCCEEDED,
      v6,
      1u,
      &v16);
  }
  CComposition::ProcessRenderingStatus(this, v7, v6);
  LOBYTE(v8) = v7 != 0;
  v10 = CComposition::PostPresent(this, v8, v9);
  v12 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x3A1u, 0LL);
  }
  if ( !v7 || v7 >= 0 && v12 < 0 )
  {
    v7 = v12;
  }
  QueryPerformanceCounter(&PerformanceCount);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xx_EventWriteTransfer(
      v13,
      &EVTDESC_MILEVENT_MEDIA_UCE_PRESENTEVENT_Stop,
      this,
      PerformanceCount.QuadPart);
  }
  *((_QWORD *)this + 61) = 0LL;
  return (unsigned int)v7;
}
