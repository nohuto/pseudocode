/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C0255818
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C0255574 (IPSecRegisterOffloadNlClient.c)
 *     IPSecCreateItomIfdb @ 0x1C0255A98 (IPSecCreateItomIfdb.c)
 *     IPSecUpdateOffloadStatus @ 0x1C02561A0 (IPSecUpdateOffloadStatus.c)
 *     WfpWaitNlClient @ 0x1C02710BC (WfpWaitNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ItomIfdb; // rbx
  PDEVICE_OBJECT v6; // rcx

  ItomIfdb = 0LL;
  if ( *a1 )
    goto LABEL_6;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids);
  }
  ItomIfdb = IPSecRegisterOffloadNlClient((__int64)v6, a2, a3, a4);
  if ( ItomIfdb || (IPSecUpdateOffloadStatus(), (ItomIfdb = IPSecCreateItomIfdb()) != 0) )
  {
    if ( qword_1C021D3E0 )
      NmrDeregisterClient(qword_1C021D3E0);
    WfpWaitNlClient(gIPSecNlTaskOffloadClientInfo);
    WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule", 339LL);
  }
  else
  {
LABEL_6:
    *a1 = 1;
  }
  return ItomIfdb;
}
