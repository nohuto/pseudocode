/*
 * XREFs of ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 * Callers:
 *     ?Make@CVolumeHardware@@SAJPEAUIMMDevice@@PEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIVolumeControlHandler@@@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?FindVolumeControlForEndpoint@CVolumeHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?Initialize@CVolumeControlBase@@MEAAJPEAUIMMDevice@@@Z
 *     ?Initialize@VolumeHardwareLogger@@QEAAXPEAVCVolumeHardware@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_q
 */

__int64 __fastcall CVolumeHardware::Initialize(CVolumeHardware *this, struct IUnknown *a2, struct IPartsList *a3)
{
  RPC_STATUS v6; // eax
  int VolumeControlForEndpoint; // ebx

  v6 = UuidCreate((UUID *)((char *)this + 264));
  VolumeControlForEndpoint = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
    {
      VolumeControlForEndpoint = (unsigned __int16)v6 | 0x80070000;
    }
    goto LABEL_8;
  }
  VolumeControlForEndpoint = CVolumeHardware::FindVolumeControlForEndpoint(this, a2, a3);
  if ( VolumeControlForEndpoint < 0 )
  {
    goto LABEL_14;
  }
  VolumeControlForEndpoint = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 32) + 24LL))(
                               *((_QWORD *)this + 32),
                               (char *)this + 284);
  if ( VolumeControlForEndpoint < 0 )
  {
    goto LABEL_14;
  }
  VolumeControlForEndpoint = CVolumeControlBase::Initialize((void **)this, a2);
  if ( VolumeControlForEndpoint < 0 )
  {
LABEL_8:
    if ( VolumeControlForEndpoint >= 0 )
    {
      return (unsigned int)VolumeControlForEndpoint;
    }
LABEL_14:
    AudSrvTraceLoggingErrorHelper("CVolumeHardware::Initialize", 1460, VolumeControlForEndpoint);
    return (unsigned int)VolumeControlForEndpoint;
  }
  VolumeHardwareLogger::Initialize((char *)this + 288, this);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids, this);
  }
  return (unsigned int)VolumeControlForEndpoint;
}
