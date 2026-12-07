/*
 * XREFs of ?RenderDebugFrameCounter@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?GetCPUTimePerFrame@CDebugFrameCounter@@QEAAIXZ
 *     ?GetFrameRate@CDebugFrameCounter@@QEAAIXZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CLegacyRenderTarget@@AEAAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     __security_check_cookie
 *     McTemplateU0qx_EventWriteTransfer
 */

__int64 __fastcall CLegacyRenderTarget::RenderDebugFrameCounter(CLegacyRenderTarget *this, struct CDrawingContext *a2)
{
  unsigned __int32 v2; // ebx
  CDebugFrameCounter *v5; // rdi
  int v6; // eax
  float v7; // xmm6_4
  float v8; // xmm7_4
  float v9; // xmm8_4
  unsigned int FrameRate; // r14d
  unsigned int CPUTimePerFrame; // eax
  __int64 v12; // rcx
  unsigned int v13; // r15d
  CDisplayDebugFrameCounter *v14; // rdi
  signed __int32 v15; // eax
  __int64 v16; // rcx
  float v17; // xmm0_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  void *v22; // [rsp+38h] [rbp-39h]
  __int128 v23; // [rsp+48h] [rbp-29h] BYREF
  __int128 v24; // [rsp+58h] [rbp-19h] BYREF

  v2 = 0;
  v5 = (CDebugFrameCounter *)*((_QWORD *)g_pComposition + 78);
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 26);
    *(_QWORD *)&v24 = 0LL;
    v7 = 0.0;
    v8 = (float)v6;
    v9 = (float)*((int *)this + 27);
    *((float *)&v24 + 2) = (float)v6;
    v23 = 0LL;
    *((float *)&v24 + 3) = v9;
    FrameRate = CDebugFrameCounter::GetFrameRate(v5);
    CPUTimePerFrame = CDebugFrameCounter::GetCPUTimePerFrame(v5);
    v13 = CPUTimePerFrame;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qx_EventWriteTransfer(v12, &EVTDESC_DEBUG_FRAME_COUNTER_EVENT, FrameRate, CPUTimePerFrame);
    }
    v14 = (CDebugFrameCounter *)((char *)v5 + 4640);
    if ( v14 )
    {
      LODWORD(v22) = CCommonRegistryData::m_fDebugFrameCounterIsVertical != 0;
      v15 = CDisplayDebugFrameCounter::Display(v14, FrameRate, v13, a2, (__int64)this + 18216, &v24, v22, &v23);
      v2 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x5B6u, 0LL);
        return v2;
      }
      v17 = *(float *)&v23;
      v9 = *((float *)&v24 + 3);
      v8 = *((float *)&v24 + 2);
      v7 = *((float *)&v24 + 1);
      if ( *(float *)&v24 > *(float *)&v23 )
      {
        LODWORD(v23) = v24;
        v17 = *(float *)&v24;
      }
    }
    else
    {
      v17 = *(float *)&v23;
    }
    v18 = *((float *)&v23 + 1);
    if ( v7 > *((float *)&v23 + 1) )
    {
      *((float *)&v23 + 1) = v7;
      v18 = v7;
    }
    v19 = *((float *)&v23 + 2);
    if ( *((float *)&v23 + 2) > v8 )
    {
      *((float *)&v23 + 2) = v8;
      v19 = v8;
    }
    v20 = *((float *)&v23 + 3);
    if ( *((float *)&v23 + 3) > v9 )
    {
      *((float *)&v23 + 3) = v9;
      v20 = v9;
    }
    if ( v19 <= v17 || v20 <= v18 )
    {
      v23 = 0uLL;
    }
    if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v23) )
    {
      CLegacyRenderTarget::NotifyRenderedRect((__int64)this, (struct MilRectF *)&v23, 1);
    }
  }
  return v2;
}
