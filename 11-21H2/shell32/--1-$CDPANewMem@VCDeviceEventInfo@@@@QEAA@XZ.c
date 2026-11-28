/*
 * XREFs of ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x180109064
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x180153B20 (_dynamic_atexit_destructor_for__CDeviceEventHandler--s_dpaDeviceInterfaceEvents__.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180307E48 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPANewMem<CDeviceEventInfo>::~CDPANewMem<CDeviceEventInfo>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
  return result;
}
