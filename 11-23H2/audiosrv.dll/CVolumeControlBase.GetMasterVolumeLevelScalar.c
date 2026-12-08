/*
 * XREFs of ?GetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetWiper@CVolumeUnit@@QEAAMXZ
 *     WPP_SF_qdg
 */

__int64 __fastcall CVolumeControlBase::GetMasterVolumeLevelScalar(CVolumeControlBase *this, float *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned __int64 v5; // rcx
  float Wiper; // xmm0_4
  unsigned int v7; // ebx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( a2 )
  {
    v5 = *((unsigned int *)this + 28);
    if ( v5 >= *((_QWORD *)this + 11) )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    Wiper = CVolumeUnit::GetWiper((CVolumeUnit *)(*((_QWORD *)this + 10) + (v5 << 6)));
    *a2 = Wiper;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qdg(
        WPP_GLOBAL_Control->Logger,
        0x15u,
        (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
        this,
        *((_DWORD *)this + 28),
        Wiper);
    }
    v7 = 0;
  }
  else
  {
    v7 = -2147467261;
    AudSrvTraceLoggingErrorHelper("CVolumeControlBase::GetMasterVolumeLevelScalar", 505, -2147467261);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v7;
}
