/*
 * XREFs of ??1CVolumeControlBase@@MEAA@XZ
 * Callers:
 *     ??1CVolumeHardware@@EEAA@XZ
 *     ??1CVolumeSoftware@@EEAA@XZ
 *     ??_ECVolumeControlBase@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CAtlArray@PEAVExclusiveEndpointInfo@@V?$CElementTraits@PEAVExclusiveEndpointInfo@@@ATL@@@ATL@@QEAA@XZ
 *     ??1AudioSrvVolumeTelemetryEndpointVolume@@QEAA@XZ
 *     WPP_SF_q
 */

void __fastcall CVolumeControlBase::~CVolumeControlBase(CVolumeControlBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CVolumeControlBase::`vftable';
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids, this);
  }
  AudioSrvVolumeTelemetryEndpointVolume::~AudioSrvVolumeTelemetryEndpointVolume((CVolumeControlBase *)((char *)this + 136));
  ATL::CAtlArray<ExclusiveEndpointInfo *,ATL::CElementTraits<ExclusiveEndpointInfo *>>::~CAtlArray<ExclusiveEndpointInfo *,ATL::CElementTraits<ExclusiveEndpointInfo *>>((void **)this + 10);
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 7));
  *((_QWORD *)this + 7) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
