/*
 * XREFs of ?CreateStreamInstance@CPipeInstance@@QEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CSubmixImpl@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?EngageSpatialAudioStreamProcessorAPO@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 */

__int64 __fastcall CPipeInstance::CreateStreamInstance(
        CPipeInstance *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3,
        struct ICrossProcessMemory **a4,
        struct ICrossProcessEvent **a5,
        struct SYSTEM_AUDIO_STREAM *a6)
{
  struct CProcessNode **Head; // rax
  struct CProcessNode *v11; // r14
  int v12; // ebx

  Head = (struct CProcessNode **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)this + 2);
  v11 = *Head;
  v12 = (*(__int64 (__fastcall **)(struct CProcessNode *, struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *, struct IDeviceGraphObjectCache *, _QWORD, _DWORD, struct ICrossProcessMemory **, struct ICrossProcessEvent **, struct SYSTEM_AUDIO_STREAM *))(*(_QWORD *)*Head + 64LL))(
          *Head,
          a2,
          a3,
          (unsigned int)(int)((double)*((int *)this + 35) * 10000000.0 / (double)*(int *)(*((_QWORD *)a2 + 16) + 4LL)
                            + 0.5),
          *((_DWORD *)this + 35),
          a4,
          a5,
          a6);
  if ( v12 < 0 || (v12 = CPipeInstance::EngageSpatialAudioStreamProcessorAPO(this, v11, a2), v12 < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_605b3f8256e536826e03e3a93e9cec6e_Traceguids,
        v12);
    }
    AudDGTraceLoggingErrorHelper("CPipeInstance::CreateStreamInstance", 1148, v12);
  }
  return (unsigned int)v12;
}
