/*
 * XREFs of StorEnablePassiveInitialization
 * Callers:
 *     StorPortNotification
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 */

char __fastcall StorEnablePassiveInitialization(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *Adapter; // rax
  __int64 v4; // r9

  Adapter = RaidpPortGetAdapter(a1, a2, a3, a2);
  if ( !Adapter )
  {
    return 0;
  }
  if ( (Adapter[26] & 0x10) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 )
    {
      if ( WPP_GLOBAL_Control->Level )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
      }
    }
    return 0;
  }
  *((_QWORD *)Adapter + 533) = v4;
  return 1;
}
