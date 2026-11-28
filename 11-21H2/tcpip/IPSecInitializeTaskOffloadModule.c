/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C024BC64
 * Callers:
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecCreateItomIfdb @ 0x1C024B23C (IPSecCreateItomIfdb.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C024BBE4 (IPSecRegisterOffloadNlClient.c)
 *     IPSecUpdateOffloadStatus @ 0x1C024BCD8 (IPSecUpdateOffloadStatus.c)
 *     WfpWaitNlClient @ 0x1C0266EA0 (WfpWaitNlClient.c)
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
    if ( qword_1C0214C80 )
      NmrDeregisterClient(qword_1C0214C80);
    WfpWaitNlClient(gIPSecNlTaskOffloadClientInfo);
    WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule");
  }
  else
  {
LABEL_6:
    *a1 = 1;
  }
  return ItomIfdb;
}
