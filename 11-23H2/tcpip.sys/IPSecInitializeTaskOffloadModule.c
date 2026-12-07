/*
 * XREFs of IPSecInitializeTaskOffloadModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecCreateItomIfdb
 *     IPSecRegisterOffloadNlClient
 *     IPSecUpdateOffloadStatus
 *     WfpReportErrorIPSec
 *     WfpWaitNlClient
 *     WPP_SF_
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ItomIfdb; // rbx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx

  ItomIfdb = 0LL;
  if ( *a1 )
  {
    goto LABEL_6;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids);
  }
  ItomIfdb = IPSecRegisterOffloadNlClient((__int64)v6, a2, a3, a4);
  if ( ItomIfdb || (IPSecUpdateOffloadStatus(), (ItomIfdb = IPSecCreateItomIfdb()) != 0) )
  {
    if ( qword_1C021E3C0 )
    {
      NmrDeregisterClient(qword_1C021E3C0);
    }
    WfpWaitNlClient((__int64)gIPSecNlTaskOffloadClientInfo);
    WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule", 339LL);
  }
  else
  {
LABEL_6:
    *a1 = 1;
  }
  return ItomIfdb;
}
