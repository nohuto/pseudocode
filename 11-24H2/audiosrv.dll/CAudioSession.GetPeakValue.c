/*
 * XREFs of ?GetPeakValue@CAudioSession@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetPeakValue@CAudioStream@@QEAAJPEAM@Z
 *     WPP_SF_g
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetPeakValue(CAudioSession *this, float *a2)
{
  float v3; // xmm6_4
  unsigned int v5; // ebx
  _RTL_CRITICAL_SECTION *v6; // rsi
  __int64 v7; // r8
  CAudioStream **v8; // rbp
  CAudioStream **i; // rdi
  CAudioStream *v11; // rcx
  float v12; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0.0;
  v5 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids, 0LL);
  }
  if ( a2 )
  {
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v8 = (CAudioStream **)*((_QWORD *)this + 15);
    for ( i = (CAudioStream **)*((_QWORD *)this + 14); i != v8; ++i )
    {
      v11 = *i;
      v12 = 0.0;
      if ( (int)CAudioStream::GetPeakValue(v11, &v12) >= 0 )
      {
        v3 = fmaxf(v12, v3);
      }
    }
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_g(WPP_GLOBAL_Control->Logger, 0x1Bu, v7, v3);
    }
    *a2 = v3;
  }
  else
  {
    v5 = -2147467261;
    AudSrvTraceLoggingErrorHelper("CAudioSession::GetPeakValue", 1561, -2147467261);
  }
  return v5;
}
