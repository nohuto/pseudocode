/*
 * XREFs of ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 * Callers:
 *     ?ScheduleAndProcessFrame@CPartitionVerticalBlankScheduler@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CheckAndReportHighResourceUsage@CProcessResourceAttributionReporter@@AEAAXXZ
 *     ?ComputeFrameTime@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?DebugInspectBitmap@@YAJPEAUID2D1Bitmap@@@Z
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 *     ?FlushChannels@CComposition@@QEAAXXZ
 *     ?FrameRenderingStarted@CTelemetryFrames@@SAX_K@Z
 *     ?PresentFrame@CPartitionVerticalBlankScheduler@@AEAA_NPEAVCFrameInfo@@I@Z
 *     ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 *     ?Report@CProcessAttributionReporter@@QEAAXXZ
 *     ?SendReportToE3@CEnergyReporter@@AEAAXXZ
 *     ?Trace@CFrameInfo@@QEAAXK_K0@Z
 *     ?UpdateCurrentTime@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?UpdateDwmTimingInfo@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?UpdateFrameStatistics@CTelemetryFrameStatistics@@QEAAX_K00II_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 *     McTemplateU0xqqq_EventWriteTransfer
 *     McTemplateU0xxxxx_EventWriteTransfer
 */

void __fastcall CPartitionVerticalBlankScheduler::ProcessFrame(
        CPartitionVerticalBlankScheduler *this,
        __int64 a2,
        __int64 a3)
{
  volatile struct IUnknown *volatile v4; // rbx
  __int64 v5; // r8
  char v6; // al
  __int64 v7; // rbx
  bool v8; // al
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // ebx
  void *v14; // rcx
  __int64 v15; // rax
  CFrameInfo *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  CProcessResourceAttributionReporter *v19; // rbx
  ULONGLONG TickCount64; // rax
  CEnergyReporter *v21; // rbx
  ULONGLONG v22; // rax
  unsigned __int64 v23; // rcx
  struct ID2D1Bitmap *v24; // rcx
  __int64 v25; // r8
  bool v26; // [rsp+40h] [rbp-58h] BYREF
  struct ID2D1Bitmap *v27; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v28[2]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int8 v29; // [rsp+60h] [rbp-38h]
  char v30; // [rsp+61h] [rbp-37h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+68h] [rbp-30h] BYREF

  *(_BYTE *)(*((_QWORD *)this + 526) + 208LL) = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 8) != 0 )
  {
    McTemplateU0xqqq_EventWriteTransfer((__int64)this, a2, *((_QWORD *)this + 526));
  }
  while ( 1 )
  {
    v4 = g_pDebugInspectSurface;
    if ( !g_pDebugInspectSurface )
    {
      break;
    }
    v27 = 0LL;
    v31.Ptr = 0LL;
    if ( ((__int64 (__fastcall *)(volatile struct IUnknown *volatile, GUID *, _EVENT_DATA_DESCRIPTOR *))g_pDebugInspectSurface->lpVtbl->QueryInterface)(
           g_pDebugInspectSurface,
           &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
           &v31) < 0 )
    {
      v24 = v27;
      v27 = 0LL;
      if ( v24 )
      {
        (*(void (__fastcall **)(struct ID2D1Bitmap *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( ((__int64 (__fastcall *)(volatile struct IUnknown *volatile, GUID *, struct ID2D1Bitmap **))v4->lpVtbl->QueryInterface)(
             v4,
             &GUID_a898a84c_3873_4588_b08b_ebbf978df041,
             &v27) >= 0 )
      {
        DebugInspectBitmap((__int64 (__fastcall ***)(struct ID2D1Bitmap *, GUID *, __int64 **))v27);
      }
    }
    else
    {
      DebugInspectTexture((struct ID3D11Texture2D *)v31.Ptr, 0);
    }
    if ( g_pDebugInspectSurface == v4 )
    {
      g_pDebugInspectSurface = 0LL;
      __debugbreak();
    }
    wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&v27);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v31);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_PROCESS_FRAME_Start,
      a3,
      1u,
      &v31);
  }
  CTelemetryFrames::FrameRenderingStarted(*(_QWORD *)(*((_QWORD *)this + 526) + 72LL));
  CPartitionVerticalBlankScheduler::ComputeFrameTime(this);
  v28[0] = *((_QWORD *)this + 526);
  v28[1] = (char *)this + 4232;
  v29 = *((_BYTE *)this + 4548);
  v6 = *((_BYTE *)this + 4550);
  *((_BYTE *)this + 4550) = 0;
  v30 = v6;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_RENDER_Start,
      v5,
      1u,
      &v31);
  }
  v7 = *((_QWORD *)this + 8);
  v26 = 0;
  *(_QWORD *)(v7 + 488) = v28;
  *(_DWORD *)(v7 + 1112) = 0;
  CComposition::ProcessComposition((CComposition *)v7, &v26);
  v8 = v26;
  *(_QWORD *)(v7 + 488) = 0LL;
  *(_BYTE *)(*((_QWORD *)this + 526) + 168LL) = v8;
  v9 = (v29 | *((_BYTE *)this + 4548)) == 0;
  *((_BYTE *)this + 4548) |= v29;
  if ( !v9 )
  {
    *((_BYTE *)this + 4549) = *(_DWORD *)(*((_QWORD *)this + 8) + 472LL) == 0;
  }
  v10 = *((_QWORD *)this + 526);
  if ( !*(_BYTE *)(v10 + 168) || *(_BYTE *)(v10 + 169) )
  {
    CComposition::FlushChannels(*((CComposition **)this + 8));
  }
  v11 = *((_QWORD *)this + 526);
  if ( !*(_BYTE *)(v11 + 168) || (v12 = 1LL, *(_BYTE *)(v11 + 169)) )
  {
    v12 = 0LL;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_SCHEDULE_RENDER_Stop, v12);
  }
  CPartitionVerticalBlankScheduler::UpdateCurrentTime((LARGE_INTEGER *)this);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McTemplateU0xxxxx_EventWriteTransfer(
      *((_QWORD *)this + 1167),
      &EVTDESC_SCHEDULE_TIME,
      (unsigned __int64)(10000000 * (*((_QWORD *)this + 1166) % g_qpcFrequency.QuadPart)) / g_qpcFrequency.QuadPart
    + 10000000 * (*((_QWORD *)this + 1166) / g_qpcFrequency.QuadPart),
      (unsigned __int64)(10000000 * ((*((_QWORD *)this + 1166) - *((_QWORD *)this + 1165)) % g_qpcFrequency.QuadPart))
    / g_qpcFrequency.QuadPart
    + 10000000 * ((*((_QWORD *)this + 1166) - *((_QWORD *)this + 1165)) / g_qpcFrequency.QuadPart),
      *((_QWORD *)this + 1166),
      *((_QWORD *)this + 1167),
      *((_QWORD *)this + 1164));
  }
  *(_QWORD *)(*((_QWORD *)this + 526) + 80LL) = *((_QWORD *)this + 1166);
  v13 = (unsigned __int8)CPartitionVerticalBlankScheduler::PresentFrame(
                           this,
                           *((struct CFrameInfo **)this + 526),
                           *((_DWORD *)this + 1048));
  *(_QWORD *)(*((_QWORD *)this + 8) + 504LL) = *(_QWORD *)(*((_QWORD *)this + 8) + 496LL);
  v14 = *(void **)(*((_QWORD *)this + 7) + 16LL);
  if ( v14 )
  {
    PulseEvent(v14);
  }
  CPartitionVerticalBlankScheduler::UpdateDwmTimingInfo(this);
  v15 = *((_QWORD *)this + 527);
  v16 = (CFrameInfo *)*((_QWORD *)this + 526);
  if ( *(_QWORD *)(v15 + 64) )
  {
    v17 = *((_QWORD *)v16 + 8) - *(_QWORD *)(v15 + 64);
  }
  else
  {
    v17 = *((_QWORD *)v16 + 30);
  }
  CFrameInfo::Trace(v16, *((_DWORD *)this + 1048), v17, *((_QWORD *)this + 528));
  v18 = *((_QWORD *)this + 526);
  CTelemetryFrameStatistics::UpdateFrameStatistics(
    (CPartitionVerticalBlankScheduler *)((char *)this + 4560),
    *(_QWORD *)(v18 + 72),
    *(_QWORD *)(v18 + 88),
    *(_QWORD *)(v18 + 232),
    *(_DWORD *)(v18 + 36),
    *(_DWORD *)(v18 + 40),
    *(_BYTE *)(v18 + 169));
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McTemplateU0qqqq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_PROCESS_FRAME,
      1LL,
      v13,
      *(_BYTE *)(*((_QWORD *)this + 526) + 224LL) != 0,
      0);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_PROCESS_FRAME_Stop,
        v25,
        1u,
        &v31);
    }
  }
  CProcessAttributionReporter::Report(qword_1803E5CA8);
  v19 = qword_1803E5CB0;
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *(_QWORD *)v19 >= 0x3E8 )
  {
    *(_QWORD *)v19 = TickCount64;
    CProcessResourceAttributionReporter::CheckAndReportHighResourceUsage(v19);
  }
  v21 = qword_1803E5CA0;
  v22 = GetTickCount64();
  v23 = v22 - *(_QWORD *)v21;
  if ( v23 >= 0x3E8 )
  {
    *((_DWORD *)v21 + 2) = v23;
    *(_QWORD *)v21 = v22;
    CEnergyReporter::SendReportToE3(v21);
  }
}
