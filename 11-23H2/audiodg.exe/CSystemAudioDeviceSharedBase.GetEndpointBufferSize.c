/*
 * XREFs of ?GetEndpointBufferSize@CSystemAudioDeviceSharedBase@@UEAAJPEAIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_D
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetEndpointBufferSize(
        CSystemAudioDeviceSharedBase *this,
        unsigned int *a2,
        float *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  GUID ActivityId; // [rsp+30h] [rbp-38h] BYREF

  ActivityId = *(GUID *)((char *)this + 248);
  EtwEventActivityIdControl(4u, &ActivityId);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, float *))(**((_QWORD **)this + 41) + 40LL))(
         *((_QWORD *)this + 41),
         a2,
         a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids, v7);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::GetEndpointBufferSize", 263, v8);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids, *a2);
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v8;
}
