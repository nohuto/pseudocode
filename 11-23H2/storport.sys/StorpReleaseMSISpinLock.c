/*
 * XREFs of StorpReleaseMSISpinLock
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 */

__int64 __fastcall StorpReleaseMSISpinLock(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *Adapter; // rax
  __int64 v3; // r9
  KIRQL v4; // r10
  __int64 v5; // r8

  v1 = 0;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x38u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    }
    return (unsigned int)-1056964602;
  }
  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return (unsigned int)-1056964602;
  }
  if ( !*((_BYTE *)Adapter + 4305) )
  {
    return (unsigned int)-1056964601;
  }
  v5 = *((_QWORD *)Adapter + 536);
  if ( (unsigned int)v3 >= *(_DWORD *)(v5 + 4) )
  {
    return (unsigned int)-1056964602;
  }
  KeReleaseInterruptSpinLock(*(PKINTERRUPT *)(v5 + 48 * v3 + 24), v4);
  return v1;
}
