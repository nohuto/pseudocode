/*
 * XREFs of StorpAcquireMSISpinLock
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 */

__int64 __fastcall StorpAcquireMSISpinLock(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *Adapter; // rax
  __int64 v6; // r9
  __int64 v7; // r8

  v3 = 0;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x37u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    }
    return (unsigned int)-1056964602;
  }
  Adapter = RaidpPortGetAdapter(a1, a2, a3, (unsigned int)a2);
  if ( !Adapter )
  {
    return (unsigned int)-1056964602;
  }
  if ( !*((_BYTE *)Adapter + 4305) )
  {
    return (unsigned int)-1056964601;
  }
  v7 = *((_QWORD *)Adapter + 536);
  if ( (unsigned int)v6 >= *(_DWORD *)(v7 + 4) )
  {
    return (unsigned int)-1056964602;
  }
  *a3 = KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v7 + 48 * v6 + 24));
  return v3;
}
